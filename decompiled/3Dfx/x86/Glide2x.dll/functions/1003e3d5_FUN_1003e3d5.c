/*
 * FUN_1003e3d5 at 1003e3d5
 * undefined __stdcall FUN_1003e3d5(int param_1, int param_2, uint param_3, int param_4)
 * Address ranges: 1003e3d5-1003e504
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e3d5(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 0;
  local_c = param_2;
  local_8 = 0;
  if (param_3 != 0) {
    iVar4 = param_2 * 0x18 + param_1;
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_4 + 4 + iVar3);
      if ((((*(int *)(iVar3 + 0x448 + iVar4) != *(int *)(param_4 + iVar3)) ||
           (*(int *)(iVar3 + 0x44c + iVar4) != iVar1)) ||
          (*(int *)(iVar4 + 0x450 + iVar3) != *(int *)(param_4 + 8 + iVar3))) ||
         (((*(int *)(iVar4 + 0x454 + iVar3) != *(int *)(param_4 + 0xc + iVar3) ||
           (*(int *)(iVar4 + 0x458 + iVar3) != *(int *)(param_4 + 0x10 + iVar3))) ||
          (*(int *)(iVar4 + 0x45c + iVar3) != *(int *)(param_4 + 0x14 + iVar3))))) {
        *(undefined4 *)(iVar3 + 0x448 + iVar4) = *(undefined4 *)(param_4 + iVar3);
        *(int *)(iVar3 + 0x44c + iVar4) = iVar1;
        uVar2 = *(undefined4 *)(param_4 + 0xc + iVar3);
        *(undefined4 *)(iVar4 + 0x450 + iVar3) = *(undefined4 *)(param_4 + 8 + iVar3);
        *(undefined4 *)(iVar4 + 0x454 + iVar3) = uVar2;
        uVar2 = *(undefined4 *)(param_4 + 0x14 + iVar3);
        *(undefined4 *)(iVar4 + 0x458 + iVar3) = *(undefined4 *)(param_4 + 0x10 + iVar3);
        *(undefined4 *)(iVar4 + 0x45c + iVar3) = uVar2;
        if (local_8 == 0) {
          local_8 = 1;
          local_c = param_2 + uVar5;
        }
        else {
          local_8 = param_2 + 1 + (uVar5 - local_c);
        }
      }
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar5 < param_3);
    if (local_8 != 0) {
      FUN_1003d3c2(param_1);
      (**(code **)(**(int **)(param_1 + 0x638) + 0xb4))
                (*(int **)(param_1 + 0x638),local_c,local_8,local_c * 0x18 + 0x448 + param_1);
      *(undefined1 *)(param_1 + 0x620) = 1;
    }
  }
  return;
}

