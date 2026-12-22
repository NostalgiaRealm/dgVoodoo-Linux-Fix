/*
 * FUN_1800b1488 at 1800b1488
 * undefined FUN_1800b1488(void)
 * Address ranges: 1800b1488-1800b184f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800b1488(longlong param_1,ulonglong param_2,longlong param_3,int param_4,int param_5)

{
  longlong lVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  bool bVar6;
  ulonglong uVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  code *pcVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  longlong lVar14;
  uint uVar15;
  
  uVar7 = param_2 & 0xffffffff;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar6 = true;
    iVar8 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar8 == 0) {
      FUN_180003740();
    }
  }
  plVar10 = (longlong *)0x0;
  if (param_3 != 0) {
    plVar10 = (longlong *)(param_3 + -0x90);
  }
  uVar15 = (uint)param_2;
  uVar13 = 0x8876086c;
  if (0xf < uVar15) goto LAB_1800b180c;
  if (plVar10 != (longlong *)0x0) {
    piVar2 = (int *)&DAT_0000005c;
    if (param_3 != 0) {
      piVar2 = (int *)(param_3 + -0x34);
    }
    if (*piVar2 == 3) goto LAB_1800b180c;
  }
  if (*(char *)(param_1 + -0x642c) == '\0') {
    if (plVar10 == (longlong *)0x0) {
      iVar8 = 0;
    }
    else {
      piVar2 = (int *)&DAT_00000058;
      if (param_3 != 0) {
        piVar2 = (int *)(param_3 + -0x38);
      }
      iVar8 = *piVar2;
    }
    lVar14 = param_1 + (param_2 & 0xffffffff) * 8;
    if (((*(longlong **)(lVar14 + -0x170) != plVar10) ||
        (*(int *)(param_1 + uVar7 * 4 + -0xf0) != param_5)) ||
       (*(int *)(param_1 + uVar7 * 4 + -0xb0) != param_4)) {
      uVar5 = 1 << (ulonglong)(uVar15 & 0x1f);
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        *(uint *)(param_1 + -0x30) = uVar5 | *(uint *)(param_1 + -0x30);
      }
      if (*(longlong *)(lVar14 + -0x170) != 0) {
        *(undefined4 *)(*(longlong *)(lVar14 + -0x170) + 0x84) = 0xffffffff;
        (**(code **)(**(longlong **)(lVar14 + -0x170) + 0x18))();
      }
      *(longlong **)(lVar14 + -0x170) = plVar10;
      *(int *)(param_1 + uVar7 * 4 + -0xf0) = param_5;
      *(int *)(param_1 + uVar7 * 4 + -0xb0) = param_4;
      if (plVar10 == (longlong *)0x0) {
        *(uint *)(param_1 + -0x70) = *(uint *)(param_1 + -0x70) & (uVar5 ^ 0xffffffff);
        uVar15 = *(uint *)(param_1 + -0x5c) & (uVar5 ^ 0xffffffff);
      }
      else {
        puVar3 = (uint *)&DAT_00000084;
        if (param_3 != 0) {
          puVar3 = (uint *)(param_3 + -0xc);
        }
        *puVar3 = uVar15;
        *(uint *)(param_1 + -0x70) = uVar5 | *(uint *)(param_1 + -0x70);
        plVar9 = (longlong *)&DAT_00000018;
        if (param_3 != 0) {
          plVar9 = (longlong *)(param_3 + -0x78);
        }
        uVar15 = *(uint *)(param_1 + -0x5c) & (uVar5 ^ 0xffffffff);
        if (*plVar9 != 0) {
          uVar15 = *(uint *)(param_1 + -0x5c) | uVar5;
        }
      }
      *(uint *)(param_1 + -0x5c) = uVar15;
      uVar15 = *(uint *)(param_1 + -0x68) & (uVar5 ^ 0xffffffff);
      if (iVar8 != 0) {
        uVar15 = *(uint *)(param_1 + -0x68) | uVar5;
      }
      *(uint *)(param_1 + -0x68) = uVar15;
      if (plVar10 == (longlong *)0x0) {
LAB_1800b1744:
        *(uint *)(param_1 + -100) = *(uint *)(param_1 + -100) & (uVar5 ^ 0xffffffff);
        if (plVar10 != (longlong *)0x0) goto LAB_1800b1754;
LAB_1800b177c:
        *(uint *)(param_1 + -0x60) = *(uint *)(param_1 + -0x60) & (uVar5 ^ 0xffffffff);
        if (plVar10 != (longlong *)0x0) goto LAB_1800b178c;
        plVar10 = *(longlong **)(param_1 + -0x6810);
        param_4 = 0;
        lVar14 = 0;
        pcVar11 = *(code **)(*plVar10 + 0x160);
      }
      else {
        puVar3 = (uint *)&DAT_00000050;
        if (param_3 != 0) {
          puVar3 = (uint *)(param_3 + -0x40);
        }
        if ((*puVar3 >> 4 & 1) == 0) goto LAB_1800b1744;
        *(uint *)(param_1 + -100) = *(uint *)(param_1 + -100) | uVar5;
LAB_1800b1754:
        plVar9 = (longlong *)&DAT_00000060;
        if (param_3 != 0) {
          plVar9 = (longlong *)(param_3 + -0x30);
        }
        if (*plVar9 == 0) goto LAB_1800b177c;
        *(uint *)(param_1 + -0x60) = uVar5 | *(uint *)(param_1 + -0x60);
LAB_1800b178c:
        puVar4 = &DAT_00000089;
        if (param_3 != 0) {
          puVar4 = (undefined1 *)(param_3 + -7);
        }
        plVar10 = (longlong *)&DAT_00000060;
        if (param_3 != 0) {
          plVar10 = (longlong *)(param_3 + -0x30);
        }
        lVar14 = *plVar10;
        *puVar4 = 1;
        if (lVar14 == 0) {
          plVar10 = (longlong *)&DAT_00000068;
          if (param_3 != 0) {
            plVar10 = (longlong *)(param_3 + -0x28);
          }
        }
        lVar14 = *plVar10;
        plVar10 = *(longlong **)(param_1 + -0x6810);
        pcVar11 = *(code **)(*plVar10 + 0x160);
      }
      (*pcVar11)(plVar10,uVar7,lVar14,param_4,param_5);
    }
  }
  else {
    lVar14 = *(longlong *)
              (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
    }
    lVar1 = lVar14 + uVar7 * 8;
    plVar9 = *(longlong **)(lVar1 + 0xab60);
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x18))();
    }
    *(longlong **)(lVar1 + 0xab60) = plVar10;
    *(int *)(lVar14 + uVar7 * 4 + 44000) = param_4;
    uVar12 = uVar7 >> 3 & 7;
    *(int *)(lVar14 + uVar7 * 4 + 0xac20) = param_5;
    lVar14 = lVar14 + ((uVar7 >> 6) + 0x159e) * 8;
    *(byte *)(lVar14 + uVar12) = *(byte *)(lVar14 + uVar12) | (byte)(1 << (param_2 & 7));
  }
  uVar13 = 0;
LAB_1800b180c:
  if (bVar6) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar13;
}

