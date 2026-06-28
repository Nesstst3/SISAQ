import json
import os
import pymysql

def lambda_handler(event, context):

    conn = pymysql.connect(
        host=os.environ['DB_HOST'],
        user=os.environ['DB_USER'],
        password=os.environ['DB_PASS'],
        database=os.environ['DB_NAME']
    )

    payload = json.loads(event.get('body', '{}'))

    node = payload.get('node')
    temp = payload.get('temperature')
    hum = payload.get('humidity')
    ppm = payload.get('ppm')

    with conn.cursor() as cur:
        cur.execute(
            """INSERT INTO sensor_data
            (node, temperature, humidity, ppm)
            VALUES (%s, %s, %s, %s)
            """,
            (node, temp, hum, ppm)
        )

    conn.commit()

    return {
        "statusCode": 200,
        "body": json.dumps({"status": "success"})
    }
