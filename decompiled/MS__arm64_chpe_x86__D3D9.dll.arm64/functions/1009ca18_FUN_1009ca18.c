/*
 * FUN_1009ca18 at 1009ca18
 * undefined FUN_1009ca18(void)
 * Address ranges: 1009ca18-1009cad7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ca18(undefined8 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_2 + 0x148) != 0) {
    do {
      cVar1 = *(char *)(uVar2 + param_2 + 0x136);
      if (cVar1 == '\0') {
        *(uint *)(param_2 + 0x4ac) = uVar2 | 0x320100;
        *(uint *)(param_2 + 0x4b0) = uVar2 | 0x324100;
        *(uint *)(param_2 + 0x4b4) = uVar2 | 0x328100;
      }
      else if (cVar1 == '\x03') {
        *(uint *)(param_2 + 0x4b8) = uVar2 | 0x320100;
        *(uint *)(param_2 + 0x4bc) = uVar2 | 0x324100;
        *(uint *)(param_2 + 0x4c0) = uVar2 | 0x328100;
      }
      else if (cVar1 == '\x11') {
        *(uint *)(param_2 + 0x4c4) = uVar2 | 0x320100;
        *(uint *)(param_2 + 0x4c8) = uVar2 | 0x324100;
        *(uint *)(param_2 + 0x4cc) = uVar2 | 0x328100;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_2 + 0x148));
  }
  return;
}

