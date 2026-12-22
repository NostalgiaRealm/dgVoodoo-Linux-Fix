/*
 * FUN_1800b9dd8 at 1800b9dd8
 * undefined FUN_1800b9dd8(void)
 * Address ranges: 1800b9dd8-1800ba317
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b9dd8(longlong param_1,uint param_2,uint param_3,int param_4,int param_5,
                 undefined8 *param_6,longlong param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  uint *puVar14;
  undefined1 uVar15;
  uint *puVar16;
  uint uVar17;
  longlong *plVar18;
  int *piVar19;
  ulonglong uVar20;
  undefined1 auStack_2b0 [12];
  uint local_2a4;
  
  puVar14 = (uint *)(param_1 + -0x59c0);
  if (((*puVar14 >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar6 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar6 == 0) {
      FUN_180003740();
      bVar4 = true;
    }
  }
  piVar19 = (int *)(param_1 + -0x59d0);
  uVar17 = 0;
  uVar20 = 0;
  iVar6 = FUN_1800021e8(*(undefined8 *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),*piVar19,
                        *(undefined4 *)(param_1 + -0x59b0),param_5,param_3,6,100,0);
  iVar7 = -0x7789f794;
  if ((((-1 < iVar6) && (iVar6 = iVar7, param_2 != 0)) && (param_6 != (undefined8 *)0x0)) &&
     (((param_3 >> 4 & 1) == 0 || ((*puVar14 >> 6 & 1) == 0)))) {
    uVar20 = 0;
    uVar17 = 0;
    *param_6 = 0;
    if ((param_5 == 0) &&
       ((*piVar19 == 1 &&
        (uVar20 = (ulonglong)param_2,
        *(ulonglong *)(&DAT_18024cb58 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) <
        (ulonglong)param_2)))) {
      iVar6 = -0x7789fe84;
    }
    else {
      iVar6 = 0;
      if (((param_4 != 0) && (uVar8 = FUN_18007d570(param_4,1,auStack_2b0), (uVar8 & 1) != 0)) &&
         (uVar17 = local_2a4, iVar6 = iVar7, local_2a4 <= param_2)) {
        iVar6 = 0;
      }
    }
  }
  if ((param_7 != 0) || (iVar7 = iVar6, iVar6 < 0)) goto LAB_1800ba2c8;
  iVar7 = -0x7ff8fff2;
  if ((*piVar19 == 3) || ((*puVar14 >> 5 & 1) != 0)) {
    uVar15 = 1;
  }
  else {
    uVar15 = 0;
  }
  uVar13 = *(undefined8 *)(param_1 + -0x5998);
  puVar9 = (undefined8 *)FUN_1800ffaf8(0xa8);
  if (puVar9 == (undefined8 *)0x0) goto LAB_1800ba2c8;
  *(undefined4 *)(puVar9 + 9) = 6;
  puVar1 = puVar9 + 0x12;
  *(uint *)(puVar9 + 0xb) = uVar17;
  *(int *)((longlong)puVar9 + 0x5c) = param_5;
  puVar9[0x13] = 0;
  puVar9[0x14] = puVar1;
  puVar9[0xe] = 0;
  puVar9[0xf] = uVar13;
  puVar9[0x10] = 0xffffffff00000000;
  *puVar9 = &PTR_FUN_1802302c8;
  puVar9[1] = 0;
  puVar9[6] = 0;
  puVar9[7] = 0;
  puVar9[8] = param_1;
  puVar9[2] = 0;
  puVar9[3] = 0;
  *(uint *)(puVar9 + 4) = param_2;
  *(undefined4 *)((longlong)puVar9 + 0x24) = 0;
  *(uint *)(puVar9 + 5) = param_2;
  *(undefined4 *)((longlong)puVar9 + 0x2c) = 0;
  *(uint *)(puVar9 + 10) = param_3;
  *(int *)((longlong)puVar9 + 0x54) = param_4;
  puVar9[0xc] = 0;
  puVar9[0xd] = 0;
  *(undefined1 *)(puVar9 + 0x11) = uVar15;
  *(undefined4 *)((longlong)puVar9 + 0x89) = 0;
  *puVar1 = &PTR_FUN_1802302e8;
  lVar10 = FUN_1800ffaf8((ulonglong)(param_2 + 0x40) + 8);
  uVar8 = lVar10 + 0x27U & 0xffffffffffffffe0;
  *(longlong *)(uVar8 - 8) = lVar10;
  puVar9[1] = uVar8;
  if (uVar8 != 0) {
    func_0x00018021cd00(uVar8,0,*(undefined4 *)(puVar9 + 4));
    if (((*(uint *)((longlong)puVar9 + 0x5c) < 2) && ((*(uint *)(puVar9 + 10) >> 4 & 1) == 0)) &&
       (*(char *)(puVar9 + 0x11) == '\0')) {
      uVar12 = 2;
      if (*(uint *)((longlong)puVar9 + 0x5c) == 1) {
        uVar12 = 0;
      }
      bVar5 = (*(uint *)(puVar9 + 10) & 0x200) != 0;
      if (bVar5) {
        uVar12 = 1;
      }
      iVar6 = 0x1000;
      if (!bVar5) {
        iVar6 = 0x10;
      }
      uVar13 = (**(code **)(*(longlong *)puVar9[0xf] + 0x20))
                         ((longlong *)puVar9[0xf],iVar6 + *(int *)(puVar9 + 4),uVar12);
      puVar9[0xc] = uVar13;
    }
    *(undefined4 *)(puVar9 + 0x10) = 0;
    plVar18 = (longlong *)(param_1 + -0x5938);
    puVar14 = (uint *)(param_1 + -0x592c);
    uVar17 = *puVar14;
    puVar16 = (uint *)(param_1 + -0x5930);
    if (*puVar16 == uVar17) {
      uVar2 = uVar17 << 1;
      if (uVar17 == 0) {
        uVar2 = 0x10;
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = CONCAT44(0,uVar2);
      lVar10 = CONCAT44(0,uVar2) << 3;
      if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
        lVar10 = -1;
      }
      lVar10 = thunk_FUN_1800ffaf8(lVar10);
      if (lVar10 != 0) {
        thunk_FUN_1800013f0(lVar10,*plVar18,(ulonglong)*puVar14 << 3);
        thunk_FUN_1800ffb38(*plVar18);
        *plVar18 = lVar10;
        *puVar14 = uVar2;
        goto LAB_1800ba144;
      }
    }
    else {
LAB_1800ba144:
      *(undefined8 **)(*plVar18 + (ulonglong)*(uint *)(param_1 + -0x5930) * 8) = puVar9;
      *puVar16 = *puVar16 + 1;
      iVar7 = FUN_1800c3b70(puVar1,&DAT_1802224d8,param_6);
      if (-1 < iVar7) {
        lVar10 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
        *(ulonglong *)(&DAT_18024cb58 + lVar10) = *(longlong *)(&DAT_18024cb58 + lVar10) - uVar20;
        goto LAB_1800ba2c8;
      }
      uVar20 = 0;
      if (*(uint *)(param_1 + -0x5930) != 0) {
        do {
          uVar17 = (uint)uVar20;
          if (*(undefined8 **)(*plVar18 + uVar20 * 8) == puVar9) {
            if (uVar17 != 0xffffffff) {
              if ((*(int *)((longlong)puVar9 + 0x5c) == 0) && (*piVar19 == 1)) {
                lVar10 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
                *(ulonglong *)(&DAT_18024cb58 + lVar10) =
                     *(longlong *)(&DAT_18024cb58 + lVar10) + (ulonglong)*(uint *)(puVar9 + 4);
              }
              if (uVar17 < *puVar16) {
                uVar17 = uVar17 + 1;
                if (uVar17 < *(uint *)(param_1 + -0x5930)) {
                  do {
                    uVar2 = uVar17 - 1;
                    uVar20 = (ulonglong)uVar17;
                    uVar17 = uVar17 + 1;
                    *(undefined8 *)(*plVar18 + (ulonglong)uVar2 * 8) =
                         *(undefined8 *)(*plVar18 + uVar20 * 8);
                  } while (uVar17 < *(uint *)(param_1 + -0x5930));
                }
                *puVar16 = *puVar16 - 1;
              }
            }
            break;
          }
          uVar20 = (ulonglong)(uVar17 + 1);
        } while (uVar17 + 1 < *(uint *)(param_1 + -0x5930));
      }
    }
    puVar11 = (undefined8 *)puVar9[0xc];
    if (puVar11 != (undefined8 *)0x0) {
      (**(code **)*puVar11)(puVar11,1);
    }
    puVar11 = (undefined8 *)puVar9[0xd];
    if (puVar11 != (undefined8 *)0x0) {
      (**(code **)*puVar11)(puVar11,1);
    }
    puVar9[0xc] = 0;
    puVar9[0xd] = 0;
    if (puVar9[1] != 0) {
      FUN_1800ffc90(*(undefined8 *)(puVar9[1] + -8));
    }
    puVar9[1] = 0;
  }
  *puVar1 = &PTR_FUN_1802302e8;
  *puVar9 = &PTR_thunk_EXT_FUN_0023cb3a_18022d0d8;
  FUN_18000d6b8(puVar9 + 6);
  FUN_1800ffb38(puVar9,0xa8);
LAB_1800ba2c8:
  if (bVar4) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar7;
}

