/*
 * FUN_18003d728 at 18003d728
 * longlong __fastcall FUN_18003d728(longlong * param_1, uint * param_2, ulonglong param_3, uint param_4, uint param_5, undefined1 param_6)
 * Address ranges: 18003d728-18003da2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18003d728(longlong *param_1,uint *param_2,ulonglong param_3,uint param_4,uint param_5,
                      undefined1 param_6)

{
  undefined8 uVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 *local_88;
  ulonglong local_80 [5];
  longlong local_58;
  longlong local_50;
  
  if ((char)param_5 != '\0') {
    return 0;
  }
  FUN_18003d62c(param_2,param_4,local_80);
  uVar3 = *(uint *)(param_1 + 4);
  uVar12 = 0;
  if (uVar3 != 0) {
    lVar6 = param_1[3];
    uVar9 = uVar3;
    do {
      uVar8 = uVar9 + uVar12 >> 1;
      puVar11 = (ulonglong *)((ulonglong)uVar8 * 0x40 + lVar6);
      uVar10 = 0;
      do {
        if (puVar11[uVar10] != local_80[uVar10]) {
          uVar14 = uVar8;
          if (local_80[uVar10] < puVar11[uVar10]) goto LAB_18003d7da;
          break;
        }
        uVar14 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar14;
      } while (uVar14 < 7);
      uVar10 = *puVar11;
      uVar13 = 0;
      uVar5 = local_80[0];
      if (uVar10 == local_80[0]) {
        do {
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
          if (6 < uVar12) goto LAB_18003d7df;
          uVar10 = puVar11[uVar13];
          uVar5 = local_80[uVar13];
        } while (uVar10 == uVar5);
      }
      if (uVar5 <= uVar10) break;
      uVar8 = uVar8 + 1;
      uVar14 = uVar9;
      uVar12 = uVar8;
LAB_18003d7da:
      uVar9 = uVar14;
    } while (uVar9 != uVar12);
LAB_18003d7df:
    if ((((((uVar8 != uVar3) &&
           (lVar4 = (ulonglong)uVar8 * 0x40, *(ulonglong *)(lVar4 + lVar6) == local_80[0])) &&
          (*(longlong *)(lVar4 + 8 + lVar6) == local_80[1])) &&
         ((*(longlong *)(lVar4 + 0x10 + lVar6) == local_80[2] &&
          (*(longlong *)(lVar4 + 0x18 + lVar6) == local_80[3])))) &&
        ((*(longlong *)(lVar4 + 0x20 + lVar6) == local_80[4] &&
         ((*(longlong *)(lVar4 + 0x28 + lVar6) == local_58 &&
          (*(longlong *)(lVar4 + 0x30 + lVar6) == local_50)))))) &&
       (puVar7 = (undefined8 *)(lVar6 + 0x38 + lVar4), puVar7 != (undefined8 *)0x0)) {
      puVar7 = (undefined8 *)*puVar7;
      goto LAB_18003da0e;
    }
  }
  puVar7 = (undefined8 *)FUN_1800f9ccc(0x88);
  if (puVar7 == (undefined8 *)0x0) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 1);
  lVar6 = *param_1;
  *puVar7 = &PTR_D3DPERF_GetStatus_1801000e8;
  *(uint *)(puVar7 + 6) = uVar3;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = lVar6;
  *(undefined4 *)((longlong)puVar7 + 0x3c) = 0;
  *(undefined1 *)((longlong)puVar7 + 0x44) = 0;
  *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(lVar6 + 0x38 + (ulonglong)uVar3 * 0x28);
  uVar1 = *(undefined8 *)(param_2 + 2);
  puVar7[9] = *(undefined8 *)param_2;
  puVar7[10] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 6);
  puVar7[0xb] = *(undefined8 *)(param_2 + 4);
  puVar7[0xc] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 10);
  puVar7[0xd] = *(undefined8 *)(param_2 + 8);
  puVar7[0xe] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xc);
  *(undefined1 *)(puVar7 + 0x10) = param_6;
  uVar10 = 0xffff000000000000;
  puVar7[0xf] = uVar1;
  *puVar7 = &PTR_FUN_1801000f8;
  local_88 = puVar7;
  uVar3 = FUN_180063874((longlong)(puVar7 + 9));
  param_5 = uVar3 & 0xffff;
  uVar3 = 0;
  bVar15 = param_5 == 0;
  if (!bVar15) {
    for (; (param_5 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
    }
  }
  while (!bVar15) {
    pbVar2 = (byte *)((longlong)&param_5 + ((longlong)(int)uVar3 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar3 & 7));
    uVar5 = 7L << ((char)uVar3 * '\x03' & 0x3fU) | uVar10;
    uVar10 = (uVar10 ^ uVar5) & 0xffff000000000000 ^ uVar5;
    uVar3 = 0;
    bVar15 = param_5 == 0;
    if (!bVar15) {
      for (; (param_5 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
      }
    }
  }
  puVar7[1] = uVar10;
  uVar3 = 0;
  uVar12 = *(uint *)(param_1 + 4);
  uVar9 = 0;
  if (uVar12 != 0) {
    lVar6 = param_1[3];
    uVar8 = uVar12;
    do {
      uVar9 = uVar8 + uVar3 >> 1;
      puVar11 = (ulonglong *)((ulonglong)uVar9 * 0x40 + lVar6);
      uVar10 = 0;
      do {
        if (puVar11[uVar10] != local_80[uVar10]) {
          uVar14 = uVar9;
          if (local_80[uVar10] < puVar11[uVar10]) goto LAB_18003d99b;
          break;
        }
        uVar14 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar14;
      } while (uVar14 < 7);
      uVar10 = *puVar11;
      uVar13 = 0;
      uVar5 = local_80[0];
      if (uVar10 == local_80[0]) {
        do {
          uVar3 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar3;
          if (6 < uVar3) goto LAB_18003d9a0;
          uVar10 = puVar11[uVar13];
          uVar5 = local_80[uVar13];
        } while (uVar10 == uVar5);
      }
      if (uVar5 <= uVar10) break;
      uVar3 = uVar9 + 1;
      uVar14 = uVar8;
      uVar9 = uVar3;
LAB_18003d99b:
      uVar8 = uVar14;
    } while (uVar8 != uVar3);
LAB_18003d9a0:
    if ((((uVar9 != uVar12) &&
         (lVar4 = (ulonglong)uVar9 * 0x40, *(ulonglong *)(lVar4 + lVar6) == local_80[0])) &&
        (*(longlong *)(lVar4 + 8 + lVar6) == local_80[1])) &&
       (((*(longlong *)(lVar4 + 0x10 + lVar6) == local_80[2] &&
         (*(longlong *)(lVar4 + 0x18 + lVar6) == local_80[3])) &&
        ((*(longlong *)(lVar4 + 0x20 + lVar6) == local_80[4] &&
         ((*(longlong *)(lVar4 + 0x28 + lVar6) == local_58 &&
          (*(longlong *)(lVar4 + 0x30 + lVar6) == local_50)))))))) {
      *(undefined8 **)(lVar4 + 0x38 + lVar6) = puVar7;
      goto LAB_18003da0e;
    }
  }
  FUN_18003dbd4(param_1 + 2,uVar9,local_80,&local_88);
  puVar7 = local_88;
LAB_18003da0e:
  lVar6 = FUN_18003d52c(puVar7,param_3,0);
  return lVar6;
}

