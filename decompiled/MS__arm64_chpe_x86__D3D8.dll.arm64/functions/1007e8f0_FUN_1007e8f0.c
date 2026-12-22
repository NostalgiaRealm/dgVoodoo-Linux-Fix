/*
 * FUN_1007e8f0 at 1007e8f0
 * undefined FUN_1007e8f0(void)
 * Address ranges: 1007e8f0-1007e9af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007e8f0(undefined8 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_2 + 0x148) != 0) {
    do {
      cVar1 = *(char *)(uVar2 + param_2 + 0x136);
      if (cVar1 == '\0') {
        *(uint *)(param_2 + 0x41c) = uVar2 | 0x320100;
        *(uint *)(param_2 + 0x420) = uVar2 | 0x324100;
        *(uint *)(param_2 + 0x424) = uVar2 | 0x328100;
      }
      else if (cVar1 == '\x03') {
        *(uint *)(param_2 + 0x428) = uVar2 | 0x320100;
        *(uint *)(param_2 + 0x42c) = uVar2 | 0x324100;
        *(uint *)(param_2 + 0x430) = uVar2 | 0x328100;
      }
      else if (cVar1 == '\x11') {
        *(uint *)(param_2 + 0x434) = uVar2 | 0x320100;
        *(uint *)(param_2 + 0x438) = uVar2 | 0x324100;
        *(uint *)(param_2 + 0x43c) = uVar2 | 0x328100;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_2 + 0x148));
  }
  return;
}

