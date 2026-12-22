/*
 * FUN_180054d3c at 180054d3c
 * undefined4 __fastcall FUN_180054d3c(longlong param_1, uint param_2, uint param_3, int param_4)
 * Address ranges: 180054d3c-180054dd8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180054d3c(longlong param_1,uint param_2,uint param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  
  iVar4 = (param_4 != 1) + 2;
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    do {
      if (*(uint *)(*(longlong *)(param_1 + 800) + uVar3 * 4) == param_2) {
        if ((int)uVar3 == -1) {
          return 0;
        }
        if (*(uint *)(param_1 + 0x128 + uVar3 * 0x10) <= param_3) {
          return 0;
        }
        uVar5 = (ulonglong)param_3;
        lVar1 = *(longlong *)(param_1 + (uVar3 + 0x12) * 0x10);
        if ((*(int *)(lVar1 + uVar5 * 8) == 0) || (*(int *)(lVar1 + 4 + uVar5 * 8) != iVar4)) {
          FUN_180054754(param_1,param_2,param_3,iVar4);
        }
        return *(undefined4 *)(*(longlong *)(param_1 + (uVar3 + 0x12) * 0x10) + uVar5 * 8);
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x328));
  }
  return 0;
}

