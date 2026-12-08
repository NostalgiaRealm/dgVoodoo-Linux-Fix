/*
 * FUN_1800bcfec at 1800bcfec
 * ulonglong __fastcall FUN_1800bcfec(longlong param_1, uint param_2, uint param_3, uint param_4, int param_5, uint param_6, undefined8 * param_7, longlong param_8)
 * Address ranges: 1800bcfec-1800bd3c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bcfec(longlong param_1,uint param_2,uint param_3,uint param_4,int param_5,
                       uint param_6,undefined8 *param_7,longlong param_8)

{
  longlong lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  uint uVar18;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    bVar4 = false;
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar4 = true;
    BVar6 = TryEnterCriticalSection(DAT_1801133a8);
    if (BVar6 == 0) {
      FUN_180004670(0);
      bVar4 = true;
    }
  }
  uVar15 = 1;
  if (param_7 == (undefined8 *)0x0) {
    uVar10 = 0x8876086c;
    goto LAB_1800bd388;
  }
  *param_7 = 0;
  uVar10 = FUN_180002ff0(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),
                         *(int *)(param_1 + -0x59d0),*(int *)(param_1 + -0x59b0),param_6,param_4,5,
                         param_5,0);
  uVar7 = (uint)uVar10;
  uVar10 = 0x8876086c;
  uVar8 = 0;
  if (uVar7 != 0x876086f) {
    uVar8 = uVar7;
  }
  if (((param_4 >> 10 & 1) != 0) && (1 < param_3)) {
    uVar8 = 0x8876086c;
  }
  if ((int)uVar8 < 0) {
    uVar10 = (ulonglong)uVar8;
    goto LAB_1800bd388;
  }
  uVar18 = 0;
  uVar9 = 0;
  uVar14 = 0;
  uVar8 = uVar15;
  if (param_2 != 0) {
    uVar8 = param_2;
  }
  uVar16 = 0x2a;
  for (; uVar8 != 0; uVar8 = uVar8 >> 1) {
    uVar14 = uVar14 + 1;
  }
  if (param_3 == 0) {
    param_3 = uVar14;
  }
  uVar11 = FUN_180007000(param_1 + -0x6838,param_2,param_2,param_3,uVar14,param_5);
  uVar8 = ~-(uint)((char)uVar11 != '\0') & 0x8876086c;
  if ((char)uVar11 != '\0') {
    if (param_6 == 0) {
      if ((*(int *)(param_1 + -0x59d0) == 1) &&
         (uVar9 = FUN_180017b4c(param_2,param_2,param_3,6,param_5),
         *(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) <
         (ulonglong)uVar9)) {
        uVar8 = 0x8876017c;
      }
LAB_1800bd1ac:
      uVar16 = FUN_18000223c(param_5);
      uVar18 = uVar9;
    }
    else {
      uVar18 = 0;
      if (param_6 != 3) goto LAB_1800bd1ac;
    }
    if (-1 < (int)uVar8) {
      uVar8 = uVar7;
    }
  }
  if ((uVar8 != 0x876086f) && (uVar15 = param_3, (int)uVar8 < 0)) {
    uVar10 = (ulonglong)uVar8;
    goto LAB_1800bd388;
  }
  if (param_8 != 0) goto LAB_1800bd388;
  uVar10 = 0x8007000e;
  lVar1 = param_1 + -0x6838;
  plVar12 = FUN_1800ad200(lVar1,param_2,param_2,(short)uVar15,param_4,param_5,param_6,uVar16,
                          *(undefined8 *)(param_1 + -0x59a0),uVar18);
  if (plVar12 == (longlong *)0x0) goto LAB_1800bd388;
  bVar5 = FUN_180017374(plVar12,-(ulonglong)(plVar12[3] != 0) & plVar12[3] - 0x6838U);
  if (bVar5) {
    iVar2 = *(int *)(param_1 + -0x595c);
    if (*(int *)(param_1 + -0x5960) == iVar2) {
      uVar17 = 0x10;
      if (iVar2 != 0) {
        uVar17 = (ulonglong)(uint)(iVar2 * 2);
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar17;
      uVar11 = SUB168(ZEXT816(8) * auVar3,0);
      if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
        uVar11 = 0xffffffffffffffff;
      }
      puVar13 = (undefined8 *)thunk_FUN_1800fc3ac(uVar11);
      if (puVar13 != (undefined8 *)0x0) {
        FUN_1800fc5a0(puVar13,*(undefined8 **)(param_1 + -0x5968),
                      (ulonglong)*(uint *)(param_1 + -0x595c) << 3);
        FUN_1800fc3d0(*(LPVOID *)(param_1 + -0x5968));
        *(undefined8 **)(param_1 + -0x5968) = puVar13;
        *(int *)(param_1 + -0x595c) = (int)uVar17;
        goto LAB_1800bd2e1;
      }
    }
    else {
LAB_1800bd2e1:
      *(longlong **)(*(longlong *)(param_1 + -0x5968) + (ulonglong)*(uint *)(param_1 + -0x5960) * 8)
           = plVar12;
      *(int *)(param_1 + -0x5960) = *(int *)(param_1 + -0x5960) + 1;
      uVar17 = FUN_1800afc28((longlong)(plVar12 + 0x13),(longlong *)&DAT_1800fe680,param_7);
      uVar10 = uVar17 & 0xffffffff;
      if (-1 < (int)uVar17) {
        *(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) =
             *(longlong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) -
             (ulonglong)uVar18;
        FUN_18000150c(lVar1,plVar12 + 0x12);
        goto LAB_1800bd388;
      }
      FUN_180007d0c(lVar1,(longlong)plVar12);
    }
    FUN_180017e1c((longlong)plVar12);
    FUN_180017638(plVar12);
  }
  FUN_1800af980(plVar12);
  FUN_1800fc3d0(plVar12);
LAB_1800bd388:
  if (bVar4) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return uVar10;
}

