/*
 * FUN_1800b84b0 at 1800b84b0
 * ulonglong __fastcall FUN_1800b84b0(longlong param_1, uint param_2, uint param_3, int param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9, undefined8 * param_10)
 * Address ranges: 1800b84b0-1800b8838
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800b84b0(longlong param_1,uint param_2,uint param_3,int param_4,uint param_5,
                       uint param_6,uint param_7,uint param_8,byte param_9,undefined8 *param_10)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  uint local_res10;
  undefined8 in_stack_ffffffffffffff48;
  int local_68 [3];
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0x8876086c;
  }
  iVar4 = *(int *)(param_1 + 0xe68);
  lVar1 = *(longlong *)(param_1 + 0xe28);
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  bVar2 = FUN_180003a1c(lVar1,iVar4,1,param_2,param_3,1);
  if (!bVar2) {
    return 0x8876086c;
  }
  if ((param_5 != 0) && (param_7 != 0 || param_9 != 0)) {
    return 0x8876086c;
  }
  uVar8 = CONCAT44(uVar5,param_7);
  uVar6 = FUN_180002f78(lVar1,*(uint *)(param_1 + 0xea8),iVar4,*(int *)(param_1 + 0xe88),param_7,
                        param_8,1,param_4,0);
  uVar7 = uVar6 & 0xffffffff;
  if ((int)uVar6 < 0) {
    return uVar7;
  }
  if (param_5 != 0) {
    uVar7 = FUN_1800031e0(*(longlong *)(param_1 + 0xe28),*(uint *)(param_1 + 0xea8),
                          *(int *)(param_1 + 0xe68),param_4,uVar8,param_5,param_6,0);
    uVar7 = uVar7 & 0xffffffff;
  }
  if ((int)uVar7 < 0) {
    return uVar7;
  }
  local_res10 = 0;
  if ((param_7 == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
    iVar4 = param_4;
    uVar8 = FUN_180002848(param_4);
    uVar13 = (uint)uVar8;
    uVar8 = FUN_1800027ec(iVar4);
    uVar12 = (uint)uVar8;
    uVar8 = FUN_180002668(iVar4);
    iVar11 = (int)uVar8;
    iVar4 = FUN_1800024a8(param_4);
    local_res10 = FUN_180031cb8(param_2,param_3,1,iVar4,iVar11,uVar12,uVar13);
    if (*(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) <
        (ulonglong)local_res10) {
      return 0x8876017c;
    }
  }
  uVar14 = param_4 == 0x14;
  local_68[1] = 1;
  local_68[2] = param_8;
  local_5c = param_7;
  local_58 = param_5;
  local_54 = param_6;
  local_68[0] = param_4;
  local_50 = param_2;
  local_4c = param_3;
  uVar5 = FUN_1800021e4(param_4);
  uVar7 = 0;
  uVar6 = 0;
  puVar9 = (undefined8 *)
           FUN_1800ac360(param_1,0,0,0,(undefined8 *)local_68,0,0,uVar5,param_9,0,uVar14,
                         *(undefined8 *)(param_1 + 0xe98),0,0);
  if (puVar9 == (undefined8 *)0x0) {
    return 0x8007000e;
  }
  if ((puVar9[1] == 0) ||
     (cVar3 = FUN_18001498c((longlong)puVar9,(ulonglong *)0x0,uVar6,uVar7), cVar3 == '\0')) {
    uVar6 = 0x8007000e;
    goto LAB_1800b8800;
  }
  *(int *)(puVar9[1] + 0x104) = *(int *)(puVar9[1] + 0x104) + 1;
  iVar4 = *(int *)(param_1 + 0xefc);
  if (*(int *)(param_1 + 0xef8) == iVar4) {
    uVar12 = 0x10;
    if (iVar4 != 0) {
      uVar12 = iVar4 * 2;
    }
    puVar10 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar12 * 8);
    if (puVar10 != (undefined8 *)0x0) {
      FUN_1800fa6b0(puVar10,*(undefined8 **)(param_1 + 0xef0),
                    (ulonglong)*(uint *)(param_1 + 0xefc) << 3);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0xef0));
      *(undefined8 **)(param_1 + 0xef0) = puVar10;
      *(uint *)(param_1 + 0xefc) = uVar12;
      goto LAB_1800b8782;
    }
    uVar6 = 0x8007000e;
  }
  else {
LAB_1800b8782:
    *(undefined8 **)(*(longlong *)(param_1 + 0xef0) + (ulonglong)*(uint *)(param_1 + 0xef8) * 8) =
         puVar9;
    *(int *)(param_1 + 0xef8) = *(int *)(param_1 + 0xef8) + 1;
    uVar7 = FUN_1800bfb68((longlong)(puVar9 + 0x10),(longlong *)&DAT_1800fb6d0,param_10);
    uVar6 = uVar7 & 0xffffffff;
    if (-1 < (int)uVar7) {
      *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) =
           *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) -
           (ulonglong)local_res10;
      return uVar6;
    }
    FUN_180007e1c(param_1,(longlong)puVar9);
  }
  FUN_180014df0((longlong)puVar9);
LAB_1800b8800:
  FUN_1800bfadc(puVar9);
  FUN_1800f9cf0(puVar9);
  return uVar6;
}

