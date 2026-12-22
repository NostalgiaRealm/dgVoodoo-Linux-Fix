/*
 * FUN_1005ef4e at 1005ef4e
 * undefined __stdcall FUN_1005ef4e(uint * param_1, int param_2, uint param_3, undefined1 param_4)
 * Address ranges: 1005ef4e-1005efa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005ef4e(uint *param_1,int param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (((param_3 & 0xf000000) == 0) || ((param_3 & 0xf000000) == 0x1000000)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100c3a43(param_2,4,'\x01');
    if (uVar1 != 0) {
      uVar2 = 0;
      do {
        if (*(int *)(param_2 + 0x3b0 + uVar2 * 4) == 0) {
          *(uint *)(param_2 + 0x3b0 + uVar2 * 4) = uVar1;
          break;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 4);
    }
  }
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = param_4;
  return;
}

