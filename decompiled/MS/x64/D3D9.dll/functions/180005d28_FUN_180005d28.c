/*
 * FUN_180005d28 at 180005d28
 * undefined8 __fastcall FUN_180005d28(longlong param_1, int param_2, uint param_3, uint param_4, longlong param_5, undefined8 param_6, longlong param_7, longlong param_8, uint param_9, undefined8 * param_10, longlong param_11, undefined4 param_12)
 * Address ranges: 180005d28-18000613b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180005d28(longlong param_1,int param_2,uint param_3,uint param_4,longlong param_5,
             undefined8 param_6,longlong param_7,longlong param_8,uint param_9,undefined8 *param_10,
             longlong param_11,undefined4 param_12)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  char cVar17;
  undefined8 *local_168;
  int local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined8 *local_150;
  longlong local_148;
  undefined4 uStack_140;
  undefined1 auStack_13c [260];
  
  puVar5 = param_10;
  lVar4 = param_8;
  if ((param_10 == (undefined8 *)0x0) || (param_10[0x10e] == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((bVar1) && (2 < *(byte *)(param_10[0x10d] + 1))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (*(int *)(param_8 + 4) == 4) {
    return 0x8876086c;
  }
  if (*(uint *)(param_5 + 0x20) < (param_3 + param_4) * *(int *)(param_8 + 0xc)) {
    return 0x8876086c;
  }
  if ((*(char *)(param_8 + 0x15) != '\x04') && (!bVar2)) {
    return 0x8876086c;
  }
  if ((*(uint *)(param_1 + 0x67c8) & *(uint *)(param_7 + 0x10)) != *(uint *)(param_7 + 0x10)) {
    return 0x8876086c;
  }
  FUN_1800fa68c((undefined1 *)&local_148,0,0x110);
  uVar3 = MXCSR;
  param_12 = 0x3fc0;
  MXCSR = 0x3fc0;
  param_8 = 0;
  iVar7 = FUN_1800183ec(param_5,0,0,&param_8,param_9 & 0xfffffffe);
  if (iVar7 < 0) {
    MXCSR = uVar3;
    return 0x8876086c;
  }
  cVar17 = *(int *)(param_1 + 0x698) != 0;
  param_12 = CONCAT31(param_12._1_3_,cVar17);
  if (bVar1) {
    lVar9 = puVar5[2];
    uVar14 = 0;
    do {
      if ((*(char *)(uVar14 + 0x10 + lVar9) != '\0') && (uVar12 = 0, *(int *)(param_7 + 8) != 0)) {
        lVar9 = puVar5[2];
        do {
          uVar15 = (ulonglong)*(byte *)(uVar12 + 0x214 + param_7);
          uVar16 = (ulonglong)(uint)(int)*(char *)(param_7 + 0x14 + uVar15 * 8);
          if (*(char *)(uVar14 + lVar9) == *(char *)(param_7 + 0x19 + uVar15 * 8)) {
            (&local_148)[uVar14 * 2] =
                 (ulonglong)*(uint *)(param_1 + 0x6788 + uVar16 * 4) +
                 *(longlong *)(*(longlong *)(&DAT_000066c8 + uVar16 * 8 + param_1) + 8) +
                 (ulonglong)*(byte *)(param_7 + 0x17 + uVar15 * 8) * 4;
            auStack_13c[uVar14 * 0x10] = *(undefined1 *)(param_7 + 0x18 + uVar15 * 8);
            auStack_13c[uVar14 * 0x10 + 1] = *(undefined1 *)(param_7 + 0x15 + uVar15 * 8);
            *(undefined4 *)(auStack_13c + uVar14 * 0x10 + -4) =
                 *(undefined4 *)(param_1 + 0x6748 + uVar16 * 4);
            lVar9 = puVar5[2];
            break;
          }
          uVar11 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar11;
        } while (uVar11 < *(uint *)(param_7 + 8));
      }
      uVar11 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar11;
    } while (uVar11 < 0x10);
    puVar13 = (undefined8 *)puVar5[0x10f];
    lVar9 = puVar5[0x10e];
    param_11 = lVar9;
    if (puVar13 == (undefined8 *)0x0) {
      local_158 = 0x100;
      param_10 = (undefined8 *)thunk_FUN_1800f9ccc(0x100);
      local_15c = (undefined4)((ulonglong)param_10 >> 0x20);
      local_160 = (int)param_10;
      local_168 = param_10;
      uVar8 = FUN_180011bec(lVar9,(longlong *)&local_168);
      iVar7 = local_160;
      if ((char)uVar8 != '\0') {
        param_10 = (undefined8 *)CONCAT44(param_10._4_4_,(int)local_168);
        local_150 = VirtualAlloc((LPVOID)0x0,(ulonglong)(uint)(local_160 - (int)local_168),0x1000,
                                 0x40);
        lVar9 = param_11;
        if (local_150 != (undefined8 *)0x0) {
          FUN_1800fa6b0(local_150,local_168,(ulonglong)(uint)(iVar7 - (int)param_10));
          puVar13 = local_150;
          lVar9 = param_11;
        }
      }
      FUN_1800f9cf0(local_168);
      puVar5[0x10f] = puVar13;
      cVar17 = (char)param_12;
    }
    if (*(byte *)(puVar5[0x10d] + 1) < 3) {
      lVar10 = 0;
    }
    else {
      lVar10 = puVar5[2] + 0x4850;
    }
    FUN_18001306c(param_1,lVar9,(undefined *)puVar13,puVar5[2],(longlong)&local_148,param_6,lVar10,
                  param_8,lVar4,param_3,param_4,param_2,cVar17);
  }
  else {
    bVar6 = FUN_1800095f0(param_1,param_7,(longlong)&local_148);
    if (bVar6 != 0) {
      cVar17 = (char)param_12;
      FUN_18001ef64(param_1,&local_148,param_8,lVar4,
                    -(uint)(*(int *)(param_1 + 0x69c) != 0) & 4 |
                    -(uint)((char)param_12 != '\0') & 2 | 1,param_3,param_4,param_2,param_9 == 1);
      goto LAB_180006060;
    }
  }
  cVar17 = (char)param_12;
LAB_180006060:
  FUN_18001862c(param_5);
  if (cVar17 != '\0') {
    *(byte *)(param_5 + 0x8c) =
         *(byte *)(param_5 + 0x8c) | ~(byte)(*(uint *)(param_5 + 0x50) >> 5) & 1;
  }
  MXCSR = uVar3;
  return 0;
}

