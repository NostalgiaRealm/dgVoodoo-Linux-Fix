/*
 * FUN_1800ae108 at 1800ae108
 * undefined FUN_1800ae108(void)
 * Address ranges: 1800ae108-1800ae41f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800ae108(longlong param_1,int param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined1 uVar15;
  longlong *plVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if (param_3 == 0) {
    return 0x8876086c;
  }
  if (param_2 - 2U < 2) {
LAB_1800ae160:
    uVar6 = *(uint *)(&DAT_180222b50 + (longlong)param_2 * 4);
  }
  else {
    if (param_2 < 0x10) {
      return 0x8876086c;
    }
    if (param_2 < 0x18) goto LAB_1800ae160;
    if (0xff < param_2 - 0x100U) {
      return 0x8876086c;
    }
    uVar6 = param_2 - 0xf6;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar8 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar8 == 0) {
      FUN_180003740();
    }
  }
  uVar15 = 1;
  plVar16 = (longlong *)(param_1 + -0x5a28);
  uVar12 = 0;
  lVar11 = *plVar16 + (longlong)(int)uVar6 * 0x40;
  uVar10 = 0;
  do {
    fVar18 = *(float *)(param_3 + (ulonglong)uVar10 * 4);
    fVar20 = *(float *)(param_3 + (ulonglong)(uVar10 + 3) * 4);
    fVar19 = *(float *)(param_3 + (ulonglong)(uVar10 + 2) * 4);
    fVar17 = *(float *)(param_3 + (ulonglong)(uVar10 + 1) * 4);
    uVar14 = 0;
    do {
      uVar1 = uVar14 + 1;
      uVar2 = uVar14 + 2;
      uVar13 = (ulonglong)uVar14;
      uVar3 = uVar14 + 3;
      uVar4 = uVar14 + uVar12;
      uVar14 = uVar14 + 4;
      *(float *)((longlong)&local_80 + (ulonglong)uVar4 * 4) =
           *(float *)(lVar11 + (ulonglong)uVar1 * 4) * fVar17 +
           *(float *)(lVar11 + uVar13 * 4) * fVar18 +
           *(float *)(lVar11 + (ulonglong)uVar2 * 4) * fVar19 +
           *(float *)(lVar11 + (ulonglong)uVar3 * 4) * fVar20;
    } while (uVar14 != 0x10);
    uVar12 = uVar12 + 1;
    uVar10 = uVar10 + 4;
  } while (uVar12 < 4);
  puVar5 = (undefined8 *)(*(longlong *)(param_1 + -0x5a28) + (longlong)(int)uVar6 * 0x40);
  puVar5[1] = uStack_78;
  *puVar5 = local_80;
  puVar5[3] = uStack_68;
  puVar5[2] = uStack_70;
  puVar5[5] = uStack_58;
  puVar5[4] = local_60;
  puVar5[7] = uStack_48;
  puVar5[6] = uStack_50;
  if ((int)uVar6 < 10) {
    if (uVar6 != 1) goto LAB_1800ae2ac;
    uVar9 = FUN_1800235c8(*plVar16 + 0x40,&local_80,param_1 + -0x5ab0);
    (**(code **)(**(longlong **)(param_1 + -0x6810) + 0xa8))
              (*(longlong **)(param_1 + -0x6810),1,uVar9);
    lVar11 = *plVar16;
    if ((((*(float *)(lVar11 + 0x70) == 0.0) && (*(float *)(lVar11 + 0x74) == 0.0)) &&
        (*(float *)(lVar11 + 0x78) == 0.0)) && (*(float *)(lVar11 + 0x7c) == 1.0)) {
      uVar15 = 0;
    }
    *(undefined1 *)(param_1 + -0x642b) = uVar15;
LAB_1800ae39c:
    *(undefined1 *)(param_1 + -0x5b55) = 0;
    lVar11 = 0x5b57;
LAB_1800ae3c0:
    *(undefined2 *)(param_1 - lVar11) = 0;
    lVar11 = 0x5b52;
  }
  else {
    uVar12 = uVar6 - 10;
    lVar11 = param_1 + ((ulonglong)(uVar12 >> 6) - 0xb69) * 8;
    uVar13 = (ulonglong)(uVar12 >> 3) & 7;
    *(byte *)(lVar11 + uVar13) =
         *(byte *)(lVar11 + uVar13) & ((byte)(1 << ((ulonglong)uVar12 & 7)) ^ 0xff);
LAB_1800ae2ac:
    lVar11 = param_1 + ((ulonglong)(uVar6 >> 6) - 0xb63) * 8;
    uVar13 = (ulonglong)(uVar6 >> 3) & 7;
    *(byte *)(lVar11 + uVar13) = *(byte *)(lVar11 + uVar13) | (byte)(1 << ((ulonglong)uVar6 & 7));
    if (uVar6 == 0) {
      *(undefined4 *)(param_1 + -0x5b58) = 0;
      lVar11 = 0x5b54;
      goto LAB_1800ae3c0;
    }
    if (uVar6 == 1) goto LAB_1800ae39c;
    if (uVar6 != 10) goto LAB_1800ae3e0;
    *(undefined1 *)(param_1 + -0x5b58) = 0;
    *(undefined2 *)(param_1 + -0x5b56) = 0;
    *(undefined1 *)(param_1 + -0x5b52) = 0;
    lVar11 = 0x6427;
  }
  *(undefined1 *)(param_1 - lVar11) = 0;
  *(undefined1 *)(param_1 + -0x5b50) = 0;
LAB_1800ae3e0:
  if (bVar7) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return 0;
}

