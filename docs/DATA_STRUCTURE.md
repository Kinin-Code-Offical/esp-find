# Data Structure

ESP-FIND uses the SPIFFS (SPI Flash File System) to store configuration and user data.

## Configuration

- **File:** `/config.json`
- **Format:** JSON object containing network, hardware, general, mqtt, and ntp settings.

## User Data

Users are stored as individual files in the `/P/` directory.

- **Path:** `/P/<UID>` (e.g., `/P/12345678`)
- **Format:** JSON
- **Content:**

  ```json
  {
    "user": "Username",
    "acctype": 1, // 1: Access, 99: Admin, 0: Disabled
    "validuntil": 0 // Timestamp for expiration (0 = never)
  }
  ```

## Logs

- **Event Log:** `/eventlog.json`
- **Latest Access Log:** `/latestlog.json`
