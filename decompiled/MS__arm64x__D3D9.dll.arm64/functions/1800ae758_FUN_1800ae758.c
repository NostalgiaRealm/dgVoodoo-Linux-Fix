/*
 * FUN_1800ae758 at 1800ae758
 * undefined FUN_1800ae758(void)
 * Address ranges: 1800ae758-1800aeb8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800ae758(longlong param_1,uint param_2,undefined8 *param_3)

{
  longlong *plVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint local_150 [4];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined8 local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined2 uStack_d2;
  undefined1 auStack_d0 [128];
  
  uVar12 = (ulonglong)param_2;
  if (param_3 == (undefined8 *)0x0) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar10 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar10 == 0) {
      FUN_180003740();
    }
  }
  local_140 = *(undefined4 *)param_3;
  uVar11 = *param_3;
  uStack_124 = (undefined4)*(undefined8 *)((longlong)param_3 + 0x1c);
  uStack_120 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x1c) >> 0x20);
  local_12c = (undefined4)*(undefined8 *)((longlong)param_3 + 0x14);
  uStack_128 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x14) >> 0x20);
  uStack_134 = (undefined4)*(undefined8 *)((longlong)param_3 + 0xc);
  uStack_130 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0xc) >> 0x20);
  uStack_13c = (undefined4)*(undefined8 *)((longlong)param_3 + 4);
  uStack_138 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 4) >> 0x20);
  uStack_114 = (undefined4)*(undefined8 *)((longlong)param_3 + 0x2c);
  uStack_110 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x2c) >> 0x20);
  local_11c = (undefined4)*(undefined8 *)((longlong)param_3 + 0x24);
  uStack_118 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x24) >> 0x20);
  uStack_f4 = *(undefined4 *)((longlong)param_3 + 0x4c);
  uStack_f0 = *(undefined4 *)(param_3 + 10);
  local_10c = (undefined4)*(undefined8 *)((longlong)param_3 + 0x34);
  uStack_108 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x34) >> 0x20);
  local_104 = *(undefined4 *)((longlong)param_3 + 0x3c);
  local_ec = *(undefined4 *)((longlong)param_3 + 0x54);
  uVar21 = param_3[10];
  uStack_e8 = *(undefined4 *)(param_3 + 0xb);
  local_100 = param_3[8];
  local_e4 = *(undefined4 *)((longlong)param_3 + 0x5c);
  uVar8 = param_3[0xb];
  local_e0 = *(undefined4 *)(param_3 + 0xc);
  uStack_f8 = *(undefined4 *)(param_3 + 9);
  uVar20 = param_3[9];
  uStack_dc = *(undefined4 *)((longlong)param_3 + 100);
  uVar9 = param_3[0xc];
  local_150[0] = param_2;
  if (*(char *)(param_1 + -0x642c) == '\0') {
    uVar11 = FUN_180016330(param_1 + -0x6520,local_150,&local_140);
    uVar11 = FUN_180016d90(uVar11,auStack_d0,&local_140);
    FUN_1800160e8(param_1 + -0x6508,local_150,uVar11);
    uVar12 = 0;
    if (*(uint *)(param_1 + -0x64d8) != 0) {
      do {
        iVar10 = (int)uVar12;
        if (*(uint *)(*(longlong *)(param_1 + -0x64e0) + uVar12 * 4) == param_2) {
          if (iVar10 != -1 && iVar10 < 8) {
            (**(code **)(**(longlong **)(param_1 + -0x6810) + 0xc0))
                      (*(longlong **)(param_1 + -0x6810),uVar12,&local_140);
          }
          break;
        }
        uVar12 = (ulonglong)(iVar10 + 1U);
      } while (iVar10 + 1U < *(uint *)(param_1 + -0x64d8));
    }
    goto LAB_1800aeb48;
  }
  lVar19 = *(longlong *)
            (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
  uStack_d3 = 1;
  uVar14 = 0;
  plVar1 = (longlong *)(lVar19 + 0x4ac0);
  uVar5 = *(uint *)(lVar19 + 0x4ac8);
  if (uVar5 == 0) {
LAB_1800ae8ec:
    uStack_d4 = 0;
  }
  else {
    lVar16 = *plVar1;
    uVar15 = uVar5;
    do {
      uVar6 = uVar15 + uVar14 >> 1;
      uVar13 = (ulonglong)uVar6;
      uVar18 = *(ulonglong *)(lVar16 + uVar13 * 0x80);
      if (uVar18 <= uVar12) {
        if (uVar12 <= uVar18) break;
        uVar14 = uVar6 + 1;
        uVar13 = (ulonglong)uVar14;
        uVar6 = uVar15;
      }
      uVar15 = uVar6;
    } while (uVar15 != uVar14);
    if ((uint)uVar13 == uVar5) goto LAB_1800ae8ec;
    uVar13 = uVar13 * 0x80;
    if ((*(ulonglong *)(lVar16 + uVar13) != uVar12) || (lVar16 + (uVar13 | 0xc) == 0))
    goto LAB_1800ae8ec;
    uStack_d4 = *(undefined1 *)(lVar16 + uVar13 + 0x78);
  }
  uVar5 = *(uint *)(lVar19 + 0x4ac8);
  uVar14 = 0;
  uVar13 = 0;
  if (uVar5 != 0) {
    uVar15 = uVar5;
    do {
      uVar6 = uVar15 + uVar14 >> 1;
      uVar13 = (ulonglong)uVar6;
      uVar18 = *(ulonglong *)(*(longlong *)(lVar19 + 0x4ac0) + uVar13 * 0x80);
      if (uVar18 <= uVar12) {
        if (uVar12 <= uVar18) break;
        uVar14 = uVar6 + 1;
        uVar13 = (ulonglong)uVar14;
        uVar6 = uVar15;
      }
      uVar15 = uVar6;
    } while (uVar15 != uVar14);
  }
  if (((uint)uVar13 == uVar5) ||
     (puVar2 = (ulonglong *)(*plVar1 + uVar13 * 0x80), *puVar2 != uVar12)) {
    uVar14 = *(uint *)(lVar19 + 0x4acc);
    if (uVar14 == uVar5) {
      uVar5 = 0x10;
      if (uVar14 != 0) {
        uVar5 = uVar14 << 1;
      }
      lVar16 = thunk_FUN_1800ffaf8((ulonglong)uVar5 << 7);
      if (lVar16 != 0) {
        uVar18 = 0;
        if (*(int *)(lVar19 + 0x4ac8) != 0) {
          do {
            uVar14 = (int)uVar18 + 1;
            puVar3 = (undefined8 *)(*plVar1 + uVar18 * 0x80);
            puVar4 = (undefined8 *)(lVar16 + uVar18 * 0x80);
            uVar21 = *puVar3;
            uVar20 = puVar3[3];
            uVar11 = puVar3[2];
            puVar4[1] = puVar3[1];
            *puVar4 = uVar21;
            puVar4[3] = uVar20;
            puVar4[2] = uVar11;
            uVar21 = puVar3[4];
            uVar20 = puVar3[7];
            uVar11 = puVar3[6];
            puVar4[5] = puVar3[5];
            puVar4[4] = uVar21;
            puVar4[7] = uVar20;
            puVar4[6] = uVar11;
            uVar21 = puVar3[8];
            uVar20 = puVar3[0xb];
            uVar11 = puVar3[10];
            puVar4[9] = puVar3[9];
            puVar4[8] = uVar21;
            puVar4[0xb] = uVar20;
            puVar4[10] = uVar11;
            uVar21 = puVar3[0xc];
            uVar20 = puVar3[0xf];
            uVar11 = puVar3[0xe];
            puVar4[0xd] = puVar3[0xd];
            puVar4[0xc] = uVar21;
            puVar4[0xf] = uVar20;
            puVar4[0xe] = uVar11;
            uVar18 = (ulonglong)uVar14;
          } while (uVar14 < *(uint *)(lVar19 + 0x4ac8));
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar19 + 0x4ab8));
        *(longlong *)(lVar19 + 0x4ab8) = lVar16;
        *plVar1 = lVar16;
        *(uint *)(lVar19 + 0x4acc) = uVar5;
      }
    }
    uVar18 = (ulonglong)*(uint *)(lVar19 + 0x4ac8);
    if (*(uint *)(lVar19 + 0x4acc) != *(uint *)(lVar19 + 0x4ac8)) {
      while ((uint)uVar13 < (uint)uVar18) {
        uVar17 = (ulonglong)((uint)uVar18 - 1);
        puVar3 = (undefined8 *)(*plVar1 + uVar18 * 0x80);
        puVar4 = (undefined8 *)(*plVar1 + uVar17 * 0x80);
        uVar21 = *puVar4;
        uVar20 = puVar4[3];
        uVar11 = puVar4[2];
        puVar3[1] = puVar4[1];
        *puVar3 = uVar21;
        puVar3[3] = uVar20;
        puVar3[2] = uVar11;
        uVar21 = puVar4[4];
        uVar20 = puVar4[7];
        uVar11 = puVar4[6];
        puVar3[5] = puVar4[5];
        puVar3[4] = uVar21;
        puVar3[7] = uVar20;
        puVar3[6] = uVar11;
        uVar21 = puVar4[8];
        uVar20 = puVar4[0xb];
        uVar11 = puVar4[10];
        puVar3[9] = puVar4[9];
        puVar3[8] = uVar21;
        puVar3[0xb] = uVar20;
        puVar3[10] = uVar11;
        uVar21 = puVar4[0xc];
        uVar20 = puVar4[0xf];
        uVar11 = puVar4[0xe];
        puVar3[0xd] = puVar4[0xd];
        puVar3[0xc] = uVar21;
        puVar3[0xf] = uVar20;
        puVar3[0xe] = uVar11;
        uVar18 = uVar17;
      }
      lVar16 = uVar13 * 0x80;
      *(int *)(lVar19 + 0x4ac8) = *(int *)(lVar19 + 0x4ac8) + 1;
      *(uint *)(lVar16 + *plVar1 + 8) = param_2;
      lVar19 = lVar16 + *plVar1;
      *(ulonglong *)(lVar19 + 0x14) = CONCAT44(uStack_134,uStack_138);
      *(ulonglong *)(lVar19 + 0xc) = CONCAT44(uStack_13c,local_140);
      *(ulonglong *)(lVar19 + 0x24) = CONCAT44(uStack_124,uStack_128);
      *(ulonglong *)(lVar19 + 0x1c) = CONCAT44(local_12c,uStack_130);
      *(ulonglong *)(lVar19 + 0x34) = CONCAT44(uStack_114,uStack_118);
      *(ulonglong *)(lVar19 + 0x2c) = CONCAT44(local_11c,uStack_120);
      *(ulonglong *)(lVar19 + 0x44) = CONCAT44(local_104,uStack_108);
      *(ulonglong *)(lVar19 + 0x3c) = CONCAT44(local_10c,uStack_110);
      *(ulonglong *)(lVar19 + 0x54) = CONCAT44(uStack_f4,uStack_f8);
      *(undefined8 *)(lVar19 + 0x4c) = local_100;
      *(ulonglong *)(lVar19 + 100) = CONCAT44(local_e4,uStack_e8);
      *(ulonglong *)(lVar19 + 0x5c) = CONCAT44(local_ec,uStack_f0);
      *(ulonglong *)(lVar19 + 0x74) =
           CONCAT26(uStack_d2,CONCAT15(uStack_d3,CONCAT14(uStack_d4,uStack_d8)));
      *(ulonglong *)(lVar19 + 0x6c) = CONCAT44(uStack_dc,local_e0);
      *(ulonglong *)(*plVar1 + lVar16) = uVar12;
    }
  }
  else {
    *(ulonglong *)((longlong)puVar2 + 0x14) = CONCAT44(uStack_134,uStack_138);
    *(undefined8 *)((longlong)puVar2 + 0xc) = uVar11;
    *(ulonglong *)((longlong)puVar2 + 0x24) = CONCAT44(uStack_124,uStack_128);
    *(ulonglong *)((longlong)puVar2 + 0x1c) = CONCAT44(local_12c,uStack_130);
    *(ulonglong *)((longlong)puVar2 + 0x34) = CONCAT44(uStack_114,uStack_118);
    *(ulonglong *)((longlong)puVar2 + 0x2c) = CONCAT44(local_11c,uStack_120);
    *(ulonglong *)((longlong)puVar2 + 0x44) = CONCAT44(local_104,uStack_108);
    *(ulonglong *)((longlong)puVar2 + 0x3c) = CONCAT44(local_10c,uStack_110);
    *(undefined8 *)((longlong)puVar2 + 0x54) = uVar20;
    *(undefined8 *)((longlong)puVar2 + 0x4c) = local_100;
    *(undefined8 *)((longlong)puVar2 + 100) = uVar8;
    *(undefined8 *)((longlong)puVar2 + 0x5c) = uVar21;
    *(ulonglong *)((longlong)puVar2 + 0x74) =
         CONCAT26(uStack_d2,CONCAT15(1,CONCAT14(uStack_d4,uStack_d8)));
    *(undefined8 *)((longlong)puVar2 + 0x6c) = uVar9;
  }
LAB_1800aeb48:
  if (bVar7) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return 0;
}

