CREATE TABLE sensor_data (
    id BIGINT PRIMARY KEY AUTO_INCREMENT,
    node VARCHAR(20),
    temperature DOUBLE,
    humidity DOUBLE,
    ppm DOUBLE,
    created_at TIMESTAMP DEFAULT CURRENT_TIMESTAMP
);

CREATE INDEX idx_node ON sensor_data(node);
