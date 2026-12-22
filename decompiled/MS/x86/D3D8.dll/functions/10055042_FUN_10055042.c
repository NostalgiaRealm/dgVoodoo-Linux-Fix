/*
 * FUN_10055042 at 10055042
 * undefined __stdcall FUN_10055042(int param_1)
 * Address ranges: 10055042-100550ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055042(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x148) != 0) {
    do {
      cVar1 = *(char *)(param_1 + 0x136 + uVar2);
      if (cVar1 == '\0') {
        *(uint *)(param_1 + 0x41c) = uVar2 | 0x320100;
        *(uint *)(param_1 + 0x420) = uVar2 | 0x324100;
        *(uint *)(param_1 + 0x424) = uVar2 | 0x328100;
      }
      else if (cVar1 == '\x03') {
        *(uint *)(param_1 + 0x428) = uVar2 | 0x320100;
        *(uint *)(param_1 + 0x42c) = uVar2 | 0x324100;
        *(uint *)(param_1 + 0x430) = uVar2 | 0x328100;
      }
      else if (cVar1 == '\x11') {
        *(uint *)(param_1 + 0x434) = uVar2 | 0x320100;
        *(uint *)(param_1 + 0x438) = uVar2 | 0x324100;
        *(uint *)(param_1 + 0x43c) = uVar2 | 0x328100;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x148));
  }
  return;
}

