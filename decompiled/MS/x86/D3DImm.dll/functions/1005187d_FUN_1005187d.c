/*
 * FUN_1005187d at 1005187d
 * int __fastcall FUN_1005187d(int param_1)
 * Address ranges: 1005187d-10051982
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1005187d(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  SIZE_T SVar4;
  undefined4 *puVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  uint local_c;
  int *local_8;
  
  local_14 = 0;
  local_8 = (int *)0x0;
  local_20 = *(undefined4 *)(param_1 + 0xc);
  local_1c = *(undefined4 *)(param_1 + 0x10);
  local_18 = *(undefined4 *)(param_1 + 0x14);
  piVar3 = *(int **)(*(int *)(param_1 + 8) * 0x18 + *(int *)(param_1 + 4));
  iVar2 = (**(code **)(*piVar3 + 0x38))(piVar3,&local_20,&DAT_10060c04,&local_8);
  if (-1 < iVar2) {
    piVar3 = (int *)FUN_1005cbb9(*(uint *)(param_1 + 0x10) >> 3);
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(param_1 + 0x3c);
      local_10 = local_8;
      if (*(int *)(param_1 + 0x38) != iVar2) {
LAB_1005193e:
        iVar2 = *(int *)(param_1 + 0x38);
        iVar1 = *(int *)(param_1 + 0x34);
        *(int **)(iVar1 + iVar2 * 8) = local_10;
        *(int **)(iVar1 + 4 + iVar2 * 8) = piVar3;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        FUN_1005cdfc(piVar3,0,*(uint *)(param_1 + 0x10) >> 3);
        return *(int *)(param_1 + 0x38) + -1;
      }
      local_c = 0x10;
      if (iVar2 != 0) {
        local_c = iVar2 * 2;
      }
      SVar4 = (SIZE_T)((ulonglong)local_c * 8);
      if ((int)((ulonglong)local_c * 8 >> 0x20) != 0) {
        SVar4 = 0xffffffff;
      }
      puVar5 = (undefined4 *)FUN_1005cbb9(SVar4);
      if (puVar5 != (undefined4 *)0x0) {
        FUN_1005ce30(puVar5,*(undefined4 **)(param_1 + 0x34),*(int *)(param_1 + 0x3c) << 3);
        thunk_FUN_1005cb9c(*(LPVOID *)(param_1 + 0x34));
        *(undefined4 **)(param_1 + 0x34) = puVar5;
        *(uint *)(param_1 + 0x3c) = local_c;
        goto LAB_1005193e;
      }
      thunk_FUN_1005cb9c(piVar3);
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return -1;
}

