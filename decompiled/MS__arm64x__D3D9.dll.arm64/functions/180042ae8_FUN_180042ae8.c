/*
 * FUN_180042ae8 at 180042ae8
 * undefined FUN_180042ae8(void)
 * Address ranges: 180042ae8-180042b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042ae8(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = 0;
  do {
    lVar2 = *(longlong *)(param_1 + 0xffe0 + lVar1 * 8);
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 0x20) = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  if (*(longlong *)(param_1 + 0x10060) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x10060) + 0x20) = 0;
  }
  if (*(longlong *)(param_1 + 0xf800) != 0) {
    FUN_1800381b0(*(longlong *)(param_1 + 0xf800),1);
  }
  if (*(longlong *)(param_1 + 0xf7f0) != 0) {
    FUN_1800381b0(*(longlong *)(param_1 + 0xf7f0),1);
  }
  if (*(longlong *)(param_1 + 0xf7f8) != 0) {
    FUN_1800381b0(*(longlong *)(param_1 + 0xf7f8),1);
  }
  if (*(longlong *)(param_1 + 0xf740) != 0) {
    FUN_1800381b0(*(longlong *)(param_1 + 0xf740),1);
  }
  if (*(longlong *)(param_1 + 0xf7e8) != 0) {
    FUN_1800381b0(*(longlong *)(param_1 + 0xf7e8),1);
  }
  *(undefined8 *)(param_1 + 0xf740) = 0;
  *(undefined8 *)(param_1 + 0xf7f8) = 0;
  *(undefined8 *)(param_1 + 0xf800) = 0;
  *(undefined8 *)(param_1 + 0xf7e8) = 0;
  *(undefined8 *)(param_1 + 0xf7f0) = 0;
  return;
}

