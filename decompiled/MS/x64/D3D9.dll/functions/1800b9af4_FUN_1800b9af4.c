/*
 * FUN_1800b9af4 at 1800b9af4
 * ulonglong __fastcall FUN_1800b9af4(longlong param_1, uint param_2, uint param_3, int param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9, undefined8 * param_10)
 * Address ranges: 1800b9af4-1800b9e7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800b9af4(longlong param_1,uint param_2,uint param_3,int param_4,uint param_5,
                       uint param_6,uint param_7,uint param_8,byte param_9,undefined8 *param_10)

{
  undefined1 auVar1 [16];
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 uVar16;
  undefined8 in_stack_ffffffffffffff48;
  int local_68 [3];
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  
  if (param_2 == 0) {
    return 0x8876086c;
  }
  if (param_3 == 0) {
    return 0x8876086c;
  }
  iVar4 = *(int *)(param_1 + 0xe68);
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  bVar2 = FUN_180003a7c(*(longlong *)(param_1 + 0xe28),iVar4,1,param_2,param_3,1);
  if (!bVar2) {
    return 0x8876086c;
  }
  if ((param_5 != 0) && (param_7 != 0 || param_9 != 0)) {
    return 0x8876086c;
  }
  uVar9 = CONCAT44(uVar6,param_7);
  uVar7 = FUN_180002ff0(*(longlong *)(param_1 + 0xe28),*(uint *)(param_1 + 0xea8),iVar4,
                        *(int *)(param_1 + 0xe88),param_7,param_8,1,param_4,0);
  uVar8 = uVar7 & 0xffffffff;
  if ((int)uVar7 < 0) {
LAB_1800b9c81:
    uVar7 = 0;
  }
  else {
    if (param_5 != 0) {
      uVar8 = FUN_180003228(*(longlong *)(param_1 + 0xe28),*(uint *)(param_1 + 0xea8),
                            *(int *)(param_1 + 0xe68),param_4,uVar9,param_5,param_6,0);
      uVar8 = uVar8 & 0xffffffff;
    }
    if ((int)uVar8 < 0) goto LAB_1800b9c81;
    uVar7 = 0;
    if ((param_7 == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
      iVar4 = param_4;
      uVar9 = FUN_1800028a0(param_4);
      uVar15 = (uint)uVar9;
      uVar9 = FUN_180002844(iVar4);
      uVar5 = (uint)uVar9;
      uVar9 = FUN_1800026c0(iVar4);
      iVar13 = (int)uVar9;
      iVar4 = FUN_180002500(param_4);
      uVar5 = FUN_180031e38(param_2,param_3,1,iVar4,iVar13,uVar5,uVar15);
      uVar7 = (ulonglong)uVar5;
      if (*(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + 0xea8) * 600) < uVar7) {
        return 0x8876017c;
      }
    }
  }
  if ((int)uVar8 < 0) {
    return uVar8;
  }
  uVar16 = param_4 == 0x14;
  local_68[2] = param_8;
  local_54 = param_6;
  uVar8 = 0x8007000e;
  local_68[1] = 1;
  local_5c = param_7;
  local_58 = param_5;
  local_68[0] = param_4;
  local_50 = param_2;
  local_4c = param_3;
  uVar6 = FUN_18000223c(param_4);
  uVar14 = 0;
  uVar12 = 0;
  puVar10 = (undefined8 *)
            FUN_1800ad3c8(param_1,0,0,0,(undefined8 *)local_68,0,0,uVar6,param_9,0,uVar16,
                          *(undefined8 *)(param_1 + 0xe98),0,0);
  if (puVar10 == (undefined8 *)0x0) {
    return 0x8007000e;
  }
  if ((puVar10[1] == 0) ||
     (cVar3 = FUN_180014abc((longlong)puVar10,(ulonglong *)0x0,uVar12,uVar14), cVar3 == '\0'))
  goto LAB_1800b9e52;
  *(int *)(puVar10[1] + 0x104) = *(int *)(puVar10[1] + 0x104) + 1;
  iVar4 = *(int *)(param_1 + 0xefc);
  if (*(int *)(param_1 + 0xef8) == iVar4) {
    uVar12 = 0x10;
    if (iVar4 != 0) {
      uVar12 = (ulonglong)(uint)(iVar4 * 2);
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar12;
    uVar9 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    puVar11 = (undefined8 *)thunk_FUN_1800fc3ac(uVar9);
    if (puVar11 != (undefined8 *)0x0) {
      FUN_1800fc5a0(puVar11,*(undefined8 **)(param_1 + 0xef0),
                    (ulonglong)*(uint *)(param_1 + 0xefc) << 3);
      FUN_1800fc3d0(*(LPVOID *)(param_1 + 0xef0));
      *(undefined8 **)(param_1 + 0xef0) = puVar11;
      *(int *)(param_1 + 0xefc) = (int)uVar12;
      goto LAB_1800b9de6;
    }
  }
  else {
LAB_1800b9de6:
    *(undefined8 **)(*(longlong *)(param_1 + 0xef0) + (ulonglong)*(uint *)(param_1 + 0xef8) * 8) =
         puVar10;
    *(int *)(param_1 + 0xef8) = *(int *)(param_1 + 0xef8) + 1;
    uVar12 = FUN_1800c1620((longlong)(puVar10 + 0x10),(longlong *)&DAT_1800fe6c0,param_10);
    uVar8 = uVar12 & 0xffffffff;
    if (-1 < (int)uVar12) {
      *(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + 0xea8) * 600) =
           *(longlong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + 0xea8) * 600) - uVar7;
      return uVar8;
    }
    FUN_180007e94(param_1,(longlong)puVar10);
  }
  FUN_180014f24((longlong)puVar10);
LAB_1800b9e52:
  FUN_1800c1594(puVar10);
  FUN_1800fc3d0(puVar10);
  return uVar8;
}

