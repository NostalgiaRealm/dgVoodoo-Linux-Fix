/*
 * FUN_1004b295 at 1004b295
 * undefined4 __fastcall FUN_1004b295(int param_1)
 * Address ranges: 1004b295-1004b435
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1004b295(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_13c [284];
  int local_20;
  int local_1c;
  uint local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x4ec);
  if ((piVar1 == (int *)0x0) || (uVar2 = (**(code **)(*piVar1 + 0x34))(piVar1), uVar2 == 0)) {
    iVar3 = (**(code **)(param_1 + 0x2a8))(&DAT_1005b098,&local_c);
    if (-1 < iVar3) {
      piVar1 = *(int **)(param_1 + 0x4ec);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      *(int **)(param_1 + 0x4ec) = local_c;
    }
    local_c = *(int **)(param_1 + 0x4ec);
    if (local_c == (int *)0x0) {
      return 0;
    }
    thunk_FUN_100560e6(*(LPVOID *)(param_1 + 0x4f0));
    *(undefined4 *)(param_1 + 0x4f0) = 0;
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    local_8 = (int *)0x0;
    local_10 = 0;
    while (uVar2 = (**(code **)(*local_c + 0x30))(local_c,local_10,&local_8), -1 < (int)uVar2) {
      iVar3 = (**(code **)(*local_8 + 0x28))(local_8,local_13c);
      if (-1 < iVar3) {
        uVar2 = 0xffffffff;
        uVar4 = 0;
        do {
          iVar3 = uVar4 * 0x28;
          if (((*(int *)(param_1 + 0x1c + iVar3) == local_20) &&
              (*(int *)(param_1 + 0x20 + iVar3) == local_1c)) &&
             ((local_20 != 0 || (local_1c != 0)))) {
            (**(code **)(*local_8 + 8))(local_8);
            local_8 = (int *)0x0;
            uVar2 = uVar4;
            break;
          }
          if ((*(int *)(param_1 + 0x18 + iVar3) == 0) && (uVar2 == 0xffffffff)) {
            uVar2 = uVar4;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x10);
        if (local_8 == (int *)0x0) {
          if (uVar2 != 0xffffffff) goto LAB_1004b3bd;
        }
        else if (uVar2 == 0xffffffff) {
          (**(code **)(*local_8 + 8))(local_8);
        }
        else {
          iVar3 = uVar2 * 0x28;
          *(int **)(param_1 + 0x18 + iVar3) = local_8;
          *(int *)(param_1 + 0x1c + iVar3) = local_20;
          *(int *)(param_1 + 0x20 + iVar3) = local_1c;
          *(undefined1 *)(param_1 + 0x28 + iVar3) = 1;
LAB_1004b3bd:
          local_14 = uVar2;
          FUN_1002f830((void *)(param_1 + 0x4f0),&local_14);
        }
      }
      local_10 = local_10 + 1;
    }
    local_10 = 0;
    do {
      uVar4 = local_10;
      iVar3 = local_10 * 0x28;
      if ((*(char *)(iVar3 + 0x28 + param_1) != '\0') &&
         (uVar2 = FUN_1004b4b0((void *)(param_1 + 0x4f0),(int *)&local_10), uVar2 == 0xffffffff)) {
        piVar1 = *(int **)(param_1 + 0x18 + iVar3);
        uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined1 *)(iVar3 + 0x28 + param_1) = 0;
      }
      local_10 = uVar4 + 1;
    } while (local_10 < 0x10);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

