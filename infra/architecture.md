# AWS Architecture (Detailed)

## Data Flow
1. ESP32 publishes sensor data via MQTT
2. AWS IoT Core receives messages
3. IoT Rule triggers Lambda
4. Lambda processes & validates data
5. Data stored in Aurora MySQL
6. Grafana queries database for visualization

## Security Model
- IAM Roles for Lambda execution
- IoT Core policy per device
- Environment variables for DB credentials
- Principle of least privilege

```mermaid
sequenceDiagram
ESP32->>IoT Core: MQTT Publish
IoT Core->>Lambda: Trigger event
Lambda->>Aurora: Insert data
Aurora->>Grafana: Query metrics
```
