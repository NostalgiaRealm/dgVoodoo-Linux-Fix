/*
 * FUN_1800bbee4 at 1800bbee4
 * ulonglong __fastcall FUN_1800bbee4(longlong param_1, uint param_2, uint param_3, uint param_4, uint param_5, undefined8 * param_6, longlong param_7)
 * Address ranges: 1800bbee4-1800bc22f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bbee4(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                       undefined8 *param_6,longlong param_7)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  BOOL BVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_res8;
  uint local_298 [3];
  uint local_28c;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    bVar2 = false;
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar2 = true;
    BVar5 = TryEnterCriticalSection(DAT_1801133a8);
    if (BVar5 == 0) {
      FUN_180004670(0);
    }
  }
  uVar11 = 0;
  uVar12 = 0;
  local_res8 = 0;
  uVar6 = FUN_180002ff0(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),
                        *(int *)(param_1 + -0x59d0),*(int *)(param_1 + -0x59b0),param_5,param_3,6,
                        100,0);
  uVar10 = uVar6 & 0xffffffff;
  uVar13 = 0x10;
  if ((((-1 < (int)uVar6) && (uVar10 = 0x8876086c, param_2 != 0)) && (param_6 != (undefined8 *)0x0))
     && (((param_3 & 0x10) == 0 || ((*(byte *)(param_1 + -0x59c0) & 0x40) == 0)))) {
    *param_6 = 0;
    local_res8 = 0;
    uVar12 = uVar11;
    if ((param_5 == 0) &&
       ((*(int *)(param_1 + -0x59d0) == 1 &&
        (local_res8 = param_2,
        *(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) <
        (ulonglong)param_2)))) {
      uVar10 = 0x8876017c;
    }
    else {
      uVar10 = 0;
      if ((param_4 != 0) &&
         ((bVar4 = FUN_180088d7c(param_4,'\x01',local_298), bVar4 != 0 &&
          (uVar12 = local_28c, param_2 < local_28c)))) {
        uVar10 = 0x8876086c;
      }
    }
  }
  if (param_7 != 0) {
    uVar10 = 0x8876086c;
    goto LAB_1800bc1f1;
  }
  if ((int)uVar10 < 0) goto LAB_1800bc1f1;
  uVar10 = 0x8007000e;
  if ((*(int *)(param_1 + -0x59d0) == 3) || ((*(byte *)(param_1 + -0x59c0) & 0x20) != 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  puVar7 = FUN_1800ad5dc(param_1 + -0x6838,*(undefined8 *)(param_1 + -0x5998),param_2,param_3,
                         param_4,uVar12,param_5,uVar3);
  if (puVar7 == (undefined8 *)0x0) goto LAB_1800bc1f1;
  uVar8 = FUN_1800182a4((longlong)puVar7);
  if ((char)uVar8 != '\0') {
    iVar1 = *(int *)(param_1 + -0x592c);
    if (*(int *)(param_1 + -0x5930) == iVar1) {
      if (iVar1 != 0) {
        uVar13 = iVar1 * 2;
      }
      uVar8 = SUB168(ZEXT816(8) * ZEXT416(uVar13),0);
      if (SUB168(ZEXT816(8) * ZEXT416(uVar13),8) != 0) {
        uVar8 = 0xffffffffffffffff;
      }
      puVar9 = (undefined8 *)thunk_FUN_1800fc3ac(uVar8);
      if (puVar9 != (undefined8 *)0x0) {
        FUN_1800fc5a0(puVar9,*(undefined8 **)(param_1 + -0x5938),
                      (ulonglong)*(uint *)(param_1 + -0x592c) << 3);
        FUN_1800fc3d0(*(LPVOID *)(param_1 + -0x5938));
        *(undefined8 **)(param_1 + -0x5938) = puVar9;
        *(uint *)(param_1 + -0x592c) = uVar13;
        goto LAB_1800bc168;
      }
    }
    else {
LAB_1800bc168:
      *(undefined8 **)
       (*(longlong *)(param_1 + -0x5938) + (ulonglong)*(uint *)(param_1 + -0x5930) * 8) = puVar7;
      *(int *)(param_1 + -0x5930) = *(int *)(param_1 + -0x5930) + 1;
      uVar6 = FUN_1800c2fe4((longlong)(puVar7 + 0x12),(longlong *)&DAT_1800fe6a0,param_6);
      uVar10 = uVar6 & 0xffffffff;
      if (-1 < (int)uVar6) {
        *(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) =
             *(longlong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) -
             (ulonglong)local_res8;
        goto LAB_1800bc1f1;
      }
      FUN_180007f88(param_1 + -0x6838,(longlong)puVar7);
    }
    FUN_180018348((longlong)puVar7);
  }
  FUN_1800c2f64(puVar7);
  FUN_1800fc3d0(puVar7);
LAB_1800bc1f1:
  if (bVar2) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return uVar10;
}

