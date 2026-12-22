/*
 * FUN_180055a10 at 180055a10
 * longlong * __fastcall FUN_180055a10(longlong * param_1, longlong * param_2, uint * param_3, ulonglong param_4, uint param_5, uint param_6, undefined1 param_7)
 * Address ranges: 180055a10-180055c84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180055a10(longlong *param_1,longlong *param_2,uint *param_3,ulonglong param_4,uint param_5,
             uint param_6,undefined1 param_7)

{
  undefined8 uVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  bool bVar19;
  undefined8 *local_res10 [3];
  ulonglong local_88 [5];
  longlong local_60;
  longlong local_58;
  
  *param_2 = 0;
  if ((char)param_6 != '\0') {
    return param_2;
  }
  FUN_18003d62c(param_3,param_5,local_88);
  uVar6 = *(uint *)(param_1 + 5);
  uVar14 = 0;
  if (uVar6 != 0) {
    lVar2 = param_1[4];
    uVar16 = uVar6;
    do {
      uVar9 = uVar16 + uVar14 >> 1;
      uVar13 = (ulonglong)uVar9;
      puVar12 = (ulonglong *)((ulonglong)uVar9 * 0x40 + lVar2);
      uVar7 = 0;
      do {
        if (puVar12[uVar7] != local_88[uVar7]) {
          if (local_88[uVar7] < puVar12[uVar7]) goto LAB_180055acb;
          break;
        }
        uVar17 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar17;
      } while (uVar17 < 7);
      uVar7 = *puVar12;
      uVar15 = 0;
      uVar18 = local_88[0];
      if (uVar7 == local_88[0]) {
        do {
          uVar14 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar14;
          if (6 < uVar14) goto LAB_180055ad0;
          uVar7 = puVar12[uVar15];
          uVar18 = local_88[uVar15];
        } while (uVar7 == uVar18);
      }
      if (uVar18 <= uVar7) break;
      uVar14 = uVar9 + 1;
      uVar13 = (ulonglong)uVar14;
      uVar9 = uVar16;
LAB_180055acb:
      uVar16 = uVar9;
    } while (uVar16 != uVar14);
LAB_180055ad0:
    if (((((((uint)uVar13 != uVar6) &&
           (lVar10 = uVar13 * 0x40, *(ulonglong *)(lVar10 + lVar2) == local_88[0])) &&
          (*(longlong *)(lVar10 + 8 + lVar2) == local_88[1])) &&
         ((*(longlong *)(lVar10 + 0x10 + lVar2) == local_88[2] &&
          (*(longlong *)(lVar10 + 0x18 + lVar2) == local_88[3])))) &&
        ((*(longlong *)(lVar10 + 0x20 + lVar2) == local_88[4] &&
         ((*(longlong *)(lVar10 + 0x28 + lVar2) == local_60 &&
          (*(longlong *)(lVar10 + 0x30 + lVar2) == local_58)))))) &&
       (puVar11 = (undefined8 *)(lVar10 + 0x38 + lVar2), puVar11 != (undefined8 *)0x0)) {
      puVar11 = (undefined8 *)*puVar11;
      goto LAB_180055c4c;
    }
  }
  puVar11 = (undefined8 *)FUN_1800f9ccc(0x90);
  if (puVar11 == (undefined8 *)0x0) {
    return param_2;
  }
  uVar6 = *(uint *)(param_1 + 1);
  lVar2 = *param_1;
  puVar11[1] = 0;
  uVar13 = 0xffff000000000000;
  puVar11[2] = 0;
  *puVar11 = &PTR_D3DPERF_GetStatus_180100758;
  puVar11[3] = 0;
  puVar11[4] = 0;
  puVar11[6] = lVar2;
  *(uint *)(puVar11 + 7) = uVar6;
  *(undefined4 *)(puVar11 + 8) = 0;
  *(undefined1 *)(puVar11 + 9) = 0;
  puVar11[5] = lVar2 + 0x2318 + (ulonglong)uVar6 * 0x1b00;
  *(undefined4 *)((longlong)puVar11 + 0x44) =
       *(undefined4 *)(lVar2 + 0x38 + (ulonglong)uVar6 * 0x28);
  uVar1 = *(undefined8 *)(param_3 + 2);
  puVar11[10] = *(undefined8 *)param_3;
  puVar11[0xb] = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 6);
  puVar11[0xc] = *(undefined8 *)(param_3 + 4);
  puVar11[0xd] = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 10);
  puVar11[0xe] = *(undefined8 *)(param_3 + 8);
  puVar11[0xf] = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 0xc);
  *(undefined1 *)(puVar11 + 0x11) = param_7;
  *puVar11 = &PTR_FUN_180100768;
  puVar11[0x10] = uVar1;
  local_res10[0] = puVar11;
  uVar6 = FUN_180063874((longlong)(puVar11 + 10));
  param_6 = uVar6 & 0xffff;
  uVar6 = 0;
  bVar19 = param_6 == 0;
  if (!bVar19) {
    for (; (param_6 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
    }
  }
  while (!bVar19) {
    pbVar3 = (byte *)((longlong)&param_6 + ((longlong)(int)uVar6 >> 3));
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
    uVar7 = 7L << ((char)uVar6 * '\x03' & 0x3fU) | uVar13;
    uVar13 = (uVar13 ^ uVar7) & 0xffff000000000000 ^ uVar7;
    uVar6 = 0;
    bVar19 = param_6 == 0;
    if (!bVar19) {
      for (; (param_6 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
      }
    }
  }
  puVar11[1] = uVar13;
  FUN_180055de0(param_1 + 3,local_88,local_res10);
  puVar11 = local_res10[0];
LAB_180055c4c:
  plVar8 = FUN_1800557e8(puVar11,(longlong *)local_88,param_4,0);
  lVar2 = plVar8[1];
  lVar10 = plVar8[2];
  lVar4 = plVar8[3];
  *param_2 = *plVar8;
  param_2[1] = lVar2;
  lVar2 = plVar8[4];
  lVar5 = plVar8[5];
  param_2[2] = lVar10;
  param_2[3] = lVar4;
  param_2[4] = lVar2;
  param_2[5] = lVar5;
  return param_2;
}

