/*
 * FUN_1800bb2a8 at 1800bb2a8
 * ulonglong __fastcall FUN_1800bb2a8(longlong param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6, uint param_7, undefined8 * param_8, longlong param_9)
 * Address ranges: 1800bb2a8-1800bb6da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bb2a8(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                       int param_6,uint param_7,undefined8 *param_8,longlong param_9)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined2 uVar13;
  ulonglong uVar14;
  undefined4 uVar16;
  ulonglong uVar15;
  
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
  uVar15 = 0;
  uVar14 = 0;
  uVar16 = 0x2a;
  if (param_8 == (undefined8 *)0x0) {
    uVar12 = 0x8876086c;
  }
  else {
    *param_8 = 0;
    uVar8 = FUN_180002f78(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),
                          *(int *)(param_1 + -0x59d0),*(int *)(param_1 + -0x59b0),param_7,param_5,3,
                          param_6,0);
    uVar6 = (uint)uVar8;
    uVar12 = 1;
    if (uVar6 != 0x876086f) {
      uVar12 = param_4;
    }
    param_4 = uVar12;
    uVar7 = 0;
    if (uVar6 != 0x876086f) {
      uVar7 = uVar6;
    }
    uVar12 = uVar7;
    if (((param_5 >> 10 & 1) != 0) && (uVar12 = 0x8876086c, param_4 < 2)) {
      uVar12 = uVar7;
    }
    if (-1 < (int)uVar12) {
      uVar12 = 0;
      uVar7 = param_3;
      if (param_3 <= param_2) {
        uVar7 = param_2;
      }
      uVar3 = 1;
      if (uVar7 != 0) {
        uVar3 = uVar7;
      }
      for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
        uVar12 = uVar12 + 1;
      }
      uVar7 = uVar12;
      if (param_4 != 0) {
        uVar7 = param_4;
      }
      param_4 = uVar7;
      uVar9 = FUN_180006fac(param_1 + -0x6838,param_2,param_3,param_4,uVar12,param_6);
      uVar12 = ~-(uint)((char)uVar9 != '\0') & 0x8876086c;
      if ((char)uVar9 != '\0') {
        if (param_7 == 0) {
          uVar14 = uVar15;
          if (*(int *)(param_1 + -0x59d0) == 1) {
            uVar7 = FUN_180017b7c(param_2,param_3,param_4,1,param_6);
            uVar14 = (ulonglong)uVar7;
            if (*(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) <
                uVar14) {
              uVar12 = 0x8876017c;
            }
          }
        }
        else if (param_7 == 3) goto LAB_1800bb4a7;
        uVar16 = FUN_1800021e4(param_6);
        uVar15 = uVar14;
      }
LAB_1800bb4a7:
      if (-1 < (int)uVar12) {
        uVar12 = uVar6;
      }
    }
  }
  uVar14 = 0x8876086c;
  uVar13 = 1;
  if (uVar12 != 0x876086f) {
    uVar13 = (undefined2)param_4;
  }
  uVar6 = 0;
  if (uVar12 != 0x876086f) {
    uVar6 = uVar12;
  }
  if ((int)uVar6 < 0) {
    uVar14 = (ulonglong)uVar6;
    goto LAB_1800bb6a6;
  }
  if (param_9 != 0) goto LAB_1800bb6a6;
  plVar10 = FUN_1800ac428(param_1 + -0x6838,param_2,param_3,uVar13,param_5,param_6,param_7,uVar16,
                          *(undefined8 *)(param_1 + -0x59a0),(int)uVar15);
  if (plVar10 == (longlong *)0x0) {
    uVar14 = 0x8007000e;
    goto LAB_1800bb6a6;
  }
  bVar4 = FUN_18001736c(plVar10,-(ulonglong)(plVar10[3] != 0) & plVar10[3] - 0x6838U);
  if (bVar4) {
    iVar1 = *(int *)(param_1 + -0x596c);
    if (*(int *)(param_1 + -0x5970) == iVar1) {
      uVar14 = 0x10;
      if (iVar1 != 0) {
        uVar14 = (ulonglong)(uint)(iVar1 * 2);
      }
      puVar11 = (undefined8 *)thunk_FUN_1800f9ccc(uVar14 * 8);
      if (puVar11 != (undefined8 *)0x0) {
        FUN_1800fa6b0(puVar11,*(undefined8 **)(param_1 + -0x5978),
                      (ulonglong)*(uint *)(param_1 + -0x596c) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + -0x5978));
        *(undefined8 **)(param_1 + -0x5978) = puVar11;
        *(int *)(param_1 + -0x596c) = (int)uVar14;
        goto LAB_1800bb5e9;
      }
      uVar14 = 0x8007000e;
LAB_1800bb66b:
      FUN_180017e54((longlong)plVar10);
      FUN_18001762c(plVar10);
    }
    else {
LAB_1800bb5e9:
      *(longlong **)(*(longlong *)(param_1 + -0x5978) + (ulonglong)*(uint *)(param_1 + -0x5970) * 8)
           = plVar10;
      *(int *)(param_1 + -0x5970) = *(int *)(param_1 + -0x5970) + 1;
      uVar8 = FUN_1800c1150((longlong)(plVar10 + 0x13),(longlong *)&DAT_1800fb680,param_8);
      uVar14 = uVar8 & 0xffffffff;
      if ((int)uVar8 < 0) {
        FUN_180007bdc(param_1 + -0x6838,(longlong)plVar10);
        goto LAB_1800bb66b;
      }
      *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) =
           *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) - uVar15;
      FUN_1800014d4(param_1 + -0x6838,plVar10 + 0x12);
    }
    if (-1 < (int)uVar14) goto LAB_1800bb6a6;
  }
  else {
    uVar14 = 0x8007000e;
  }
  FUN_1800c1028(plVar10);
  FUN_1800f9cf0(plVar10);
LAB_1800bb6a6:
  if (bVar2) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar14;
}

