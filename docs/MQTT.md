# MQTT Documentation

ESP-FIND supports MQTT for integration with home automation systems.

## Configuration

Enable MQTT in the web interface or `config.json`.

- **Host:** MQTT Broker IP or Hostname.
- **Port:** MQTT Broker Port (default 1883).
- **User/Password:** Optional credentials.
- **Topic:** Base topic (default `esp-find`).

## Topics & Payloads

### Boot

**Topic:** `<BaseTopic>`
**Payload:**

```json
{
  "type": "boot",
  "time": 1672531200,
  "Wifi SSID": "MyWiFi",
  "Local IP": "192.168.1.200"
}
```

### Heartbeat

**Topic:** `<BaseTopic>/sync`
**Payload:**

```json
{
  "type": "heartbeat",
  "time": 1672531200,
  "ip": "192.168.1.200",
  "door": "esp-find"
}
```

### Access Event

**Topic:** `<BaseTopic>/send`
**Payload:**

```json
{
  "cmd": "log",
  "type": "access",
  "time": 1672531200,
  "isKnown": "true",
  "access": "Always",
  "username": "John Doe",
  "uid": "12345678"
}
```

### Commands (Subscribe)

The device subscribes to `<BaseTopic>`. You can send commands to this topic.

- _(Documentation to be added based on implementation)_
