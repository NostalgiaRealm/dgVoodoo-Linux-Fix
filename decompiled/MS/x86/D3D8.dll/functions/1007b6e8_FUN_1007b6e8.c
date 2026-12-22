/*
 * FUN_1007b6e8 at 1007b6e8
 * undefined __fastcall FUN_1007b6e8(int param_1)
 * Address ranges: 1007b6e8-1007b757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007b6e8(int param_1)

{
  uint *puVar1;
  uint local_8;
  
  if ((*(int *)(param_1 + 0xb04) == 3) || ((*(uint *)(param_1 + 0xb0c) & 0x20) != 0)) {
    *(undefined1 *)(param_1 + 0x58bf) = 1;
  }
  else if ((char)*(uint *)(param_1 + 0xb0c) < '\0') {
    *(bool *)(param_1 + 0x58bf) = *(int *)(param_1 + 0x4f0) != 0;
    local_8 = *(uint *)(param_1 + 0x5940);
    if ((local_8 & 1) != 0) {
      puVar1 = (uint *)FUN_10080fc4((void *)(param_1 + 0x590c),&local_8);
      if (puVar1 != (uint *)0x0) {
        *(byte *)(param_1 + 0x58bf) = (byte)(*puVar1 >> 4) & 1;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x58bf) = 0;
  }
  return;
}

