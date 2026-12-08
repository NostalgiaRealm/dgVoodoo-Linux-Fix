/*
 * FUN_1800bc924 at 1800bc924
 * ulonglong __fastcall FUN_1800bc924(longlong param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6, uint param_7, undefined8 * param_8, longlong param_9)
 * Address ranges: 1800bc924-1800bcd27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bc924(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                       int param_6,uint param_7,undefined8 *param_8,longlong param_9)

{
  int iVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
    bVar3 = false;
  }
  else {
    BVar5 = TryEnterCriticalSection(DAT_1801133a8);
    bVar3 = true;
    if (BVar5 == 0) {
      FUN_180004670(0);
      bVar3 = true;
    }
  }
  uVar15 = 1;
  if (param_8 == (undefined8 *)0x0) {
    uVar10 = 0x8876086c;
    goto LAB_1800bccec;
  }
  *param_8 = 0;
  uVar10 = FUN_180002ff0(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),
                         *(int *)(param_1 + -0x59d0),*(int *)(param_1 + -0x59b0),param_7,param_5,3,
                         param_6,0);
  uVar6 = (uint)uVar10;
  uVar16 = 1;
  if (uVar6 != 0x876086f) {
    uVar16 = param_4;
  }
  uVar10 = 0x8876086c;
  uVar7 = 0;
  if (uVar6 != 0x876086f) {
    uVar7 = uVar6;
  }
  if (((param_5 >> 10 & 1) != 0) && (1 < uVar16)) {
    uVar7 = 0x8876086c;
  }
  if ((int)uVar7 < 0) {
    uVar10 = (ulonglong)uVar7;
    goto LAB_1800bccec;
  }
  uVar14 = 0;
  uVar7 = param_3;
  if (param_3 <= param_2) {
    uVar7 = param_2;
  }
  if (uVar7 == 0) {
    uVar7 = uVar15;
  }
  do {
    uVar14 = uVar14 + 1;
    uVar7 = uVar7 >> 1;
  } while (uVar7 != 0);
  uVar7 = uVar14;
  if (uVar16 != 0) {
    uVar7 = uVar16;
  }
  uVar11 = FUN_180007000(param_1 + -0x6838,param_2,param_3,uVar7,uVar14,param_6);
  uVar14 = 0;
  uVar16 = ~-(uint)((char)uVar11 != '\0') & 0x8876086c;
  if ((char)uVar11 == '\0') {
LAB_1800bcb0e:
    uVar9 = 0x2a;
  }
  else {
    uVar8 = 0;
    if (param_7 == 0) {
      if ((*(int *)(param_1 + -0x59d0) == 1) &&
         (uVar8 = FUN_180017b4c(param_2,param_3,uVar7,1,param_6),
         *(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) <
         (ulonglong)uVar8)) {
        uVar16 = 0x8876017c;
      }
    }
    else if (param_7 == 3) goto LAB_1800bcb0e;
    uVar14 = uVar8;
    uVar9 = FUN_18000223c(param_6);
  }
  if (-1 < (int)uVar16) {
    uVar16 = uVar6;
  }
  if ((uVar16 != 0x876086f) && (uVar15 = uVar7, (int)uVar16 < 0)) {
    uVar10 = (ulonglong)uVar16;
    goto LAB_1800bccec;
  }
  if (param_9 != 0) goto LAB_1800bccec;
  uVar10 = 0x8007000e;
  plVar12 = FUN_1800ad490(param_1 + -0x6838,param_2,param_3,(short)uVar15,param_5,param_6,param_7,
                          uVar9,*(undefined8 *)(param_1 + -0x59a0),uVar14);
  if (plVar12 == (longlong *)0x0) goto LAB_1800bccec;
  bVar4 = FUN_180017374(plVar12,-(ulonglong)(plVar12[3] != 0) & plVar12[3] - 0x6838U);
  if (bVar4) {
    iVar1 = *(int *)(param_1 + -0x596c);
    if (*(int *)(param_1 + -0x5970) == iVar1) {
      uVar17 = 0x10;
      if (iVar1 != 0) {
        uVar17 = (ulonglong)(uint)(iVar1 * 2);
      }
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar17;
      uVar11 = SUB168(ZEXT816(8) * auVar2,0);
      if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
        uVar11 = 0xffffffffffffffff;
      }
      puVar13 = (undefined8 *)thunk_FUN_1800fc3ac(uVar11);
      if (puVar13 != (undefined8 *)0x0) {
        FUN_1800fc5a0(puVar13,*(undefined8 **)(param_1 + -0x5978),
                      (ulonglong)*(uint *)(param_1 + -0x596c) << 3);
        FUN_1800fc3d0(*(LPVOID *)(param_1 + -0x5978));
        *(undefined8 **)(param_1 + -0x5978) = puVar13;
        *(int *)(param_1 + -0x596c) = (int)uVar17;
        goto LAB_1800bcc45;
      }
    }
    else {
LAB_1800bcc45:
      *(longlong **)(*(longlong *)(param_1 + -0x5978) + (ulonglong)*(uint *)(param_1 + -0x5970) * 8)
           = plVar12;
      *(int *)(param_1 + -0x5970) = *(int *)(param_1 + -0x5970) + 1;
      uVar17 = FUN_1800c2bfc((longlong)(plVar12 + 0x13),(longlong *)&DAT_1800fe670,param_8);
      uVar10 = uVar17 & 0xffffffff;
      if (-1 < (int)uVar17) {
        *(ulonglong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) =
             *(longlong *)(&DAT_180113b00 + (ulonglong)*(uint *)(param_1 + -0x5990) * 600) -
             (ulonglong)uVar14;
        FUN_18000150c(param_1 + -0x6838,plVar12 + 0x12);
        goto LAB_1800bccec;
      }
      FUN_180007c54(param_1 + -0x6838,(longlong)plVar12);
    }
    FUN_180017e1c((longlong)plVar12);
    FUN_180017638(plVar12);
  }
  FUN_1800c2ad8(plVar12);
  FUN_1800fc3d0(plVar12);
LAB_1800bccec:
  if (bVar3) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return uVar10;
}

