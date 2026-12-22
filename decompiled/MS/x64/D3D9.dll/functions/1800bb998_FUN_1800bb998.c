/*
 * FUN_1800bb998 at 1800bb998
 * ulonglong __fastcall FUN_1800bb998(longlong param_1, uint param_2, uint param_3, uint param_4, int param_5, uint param_6, undefined8 * param_7, longlong param_8)
 * Address ranges: 1800bb998-1800bbda1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bb998(longlong param_1,uint param_2,uint param_3,uint param_4,int param_5,
                       uint param_6,undefined8 *param_7,longlong param_8)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  BOOL BVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  uint local_res8;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
    bVar2 = false;
  }
  else {
    BVar5 = TryEnterCriticalSection(DAT_1801101a8);
    bVar2 = true;
    if (BVar5 == 0) {
      FUN_1800045fc(0);
      bVar2 = true;
    }
  }
  local_res8 = 0;
  uVar15 = 0x2a;
  if (param_7 == (undefined8 *)0x0) {
    uVar12 = 0x8876086c;
    uVar13 = 0;
  }
  else {
    *param_7 = 0;
    uVar7 = FUN_180002f78(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),
                          *(int *)(param_1 + -0x59d0),*(int *)(param_1 + -0x59b0),param_6,param_4,5,
                          param_5,0);
    uVar6 = (uint)uVar7;
    uVar13 = 0;
    if (uVar6 != 0x876086f) {
      uVar13 = uVar6;
    }
    uVar12 = uVar13;
    if (((param_4 >> 10 & 1) != 0) && (uVar12 = 0x8876086c, param_3 < 2)) {
      uVar12 = uVar13;
    }
    uVar13 = local_res8;
    if (-1 < (int)uVar12) {
      uVar12 = 0;
      uVar3 = 1;
      if (param_2 != 0) {
        uVar3 = param_2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
        uVar12 = uVar12 + 1;
      }
      if (param_3 == 0) {
        param_3 = uVar12;
      }
      uVar8 = FUN_180006fac(param_1 + -0x6838,param_2,param_2,param_3,uVar12,param_5);
      uVar12 = ~-(uint)((char)uVar8 != '\0') & 0x8876086c;
      if ((char)uVar8 != '\0') {
        uVar13 = 0;
        local_res8 = 0;
        if (param_6 == 0) {
          if ((*(int *)(param_1 + -0x59d0) == 1) &&
             (local_res8 = FUN_180017b7c(param_2,param_2,param_3,6,param_5),
             *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) <
             (ulonglong)local_res8)) {
            uVar12 = 0x8876017c;
          }
LAB_1800bbb69:
          uVar13 = local_res8;
          uVar15 = FUN_1800021e4(param_5);
        }
        else if (param_6 != 3) goto LAB_1800bbb69;
        if (-1 < (int)uVar12) {
          uVar12 = uVar6;
        }
      }
    }
  }
  uVar7 = 0x8876086c;
  uVar14 = 1;
  if (uVar12 != 0x876086f) {
    uVar14 = (undefined2)param_3;
  }
  uVar6 = 0;
  if (uVar12 != 0x876086f) {
    uVar6 = uVar12;
  }
  if ((int)uVar6 < 0) {
    uVar7 = (ulonglong)uVar6;
    goto LAB_1800bbd6d;
  }
  if (param_8 != 0) goto LAB_1800bbd6d;
  plVar9 = FUN_1800ac198(param_1 + -0x6838,param_2,param_2,uVar14,param_4,param_5,param_6,uVar15,
                         *(undefined8 *)(param_1 + -0x59a0),uVar13);
  if (plVar9 == (longlong *)0x0) {
    uVar7 = 0x8007000e;
    goto LAB_1800bbd6d;
  }
  bVar4 = FUN_18001736c(plVar9,-(ulonglong)(plVar9[3] != 0) & plVar9[3] - 0x6838U);
  if (bVar4) {
    iVar1 = *(int *)(param_1 + -0x595c);
    if (*(int *)(param_1 + -0x5960) == iVar1) {
      uVar7 = 0x10;
      if (iVar1 != 0) {
        uVar7 = (ulonglong)(uint)(iVar1 * 2);
      }
      puVar10 = (undefined8 *)thunk_FUN_1800f9ccc(uVar7 * 8);
      if (puVar10 != (undefined8 *)0x0) {
        FUN_1800fa6b0(puVar10,*(undefined8 **)(param_1 + -0x5968),
                      (ulonglong)*(uint *)(param_1 + -0x595c) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + -0x5968));
        *(undefined8 **)(param_1 + -0x5968) = puVar10;
        *(int *)(param_1 + -0x595c) = (int)uVar7;
        goto LAB_1800bbcac;
      }
      uVar7 = 0x8007000e;
LAB_1800bbd32:
      FUN_180017e54((longlong)plVar9);
      FUN_18001762c(plVar9);
    }
    else {
LAB_1800bbcac:
      *(longlong **)(*(longlong *)(param_1 + -0x5968) + (ulonglong)*(uint *)(param_1 + -0x5960) * 8)
           = plVar9;
      *(int *)(param_1 + -0x5960) = *(int *)(param_1 + -0x5960) + 1;
      uVar11 = FUN_1800aeb80((longlong)(plVar9 + 0x13),(longlong *)&DAT_1800fb690,param_7);
      uVar7 = uVar11 & 0xffffffff;
      if ((int)uVar11 < 0) {
        FUN_180007c94(param_1 + -0x6838,(longlong)plVar9);
        goto LAB_1800bbd32;
      }
      *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) =
           *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) -
           (ulonglong)local_res8;
      FUN_1800014d4(param_1 + -0x6838,plVar9 + 0x12);
    }
    if (-1 < (int)uVar7) goto LAB_1800bbd6d;
  }
  else {
    uVar7 = 0x8007000e;
  }
  FUN_1800ae8d4(plVar9);
  FUN_1800f9cf0(plVar9);
LAB_1800bbd6d:
  if (bVar2) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar7;
}

