#pragma once
#include <stdint.h>

#define SIZE_OF_BUFFER 1000

namespace embeddedshell {

class Buffer {
 public:
  Buffer();

  /// @brief  reset buffer, set index to zero
  void reset();
  /// @brief function to add a single character to the buffer
  /// @param data single charachter to add
  /// @return true if buffer is not full
  bool addData(uint8_t data);
  /// @brief check if end flag detected
  /// @param flag character to detected
  /// @param index reference to index from flag
  /// @return if flag is detected
  bool flagDetected(uint8_t flag, uint16_t &index);
  /// @brief function to get databuffer
  /// @param data reference to databuffer
  /// @param length data lenght to get
  /// @return true if valid request
  bool getData(uint8_t *data, uint16_t length);

 private:
  uint8_t data_[SIZE_OF_BUFFER];
  uint16_t index_;
};
}  // namespace embeddedshell