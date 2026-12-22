/*
 * FUN_1800b1858 at 1800b1858
 * undefined FUN_1800b1858(void)
 * Address ranges: 1800b1858-1800b1ac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b1858(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  longlong *plVar6;
  uint uVar7;
  longlong lVar8;
  undefined4 uVar9;
  longlong *plVar10;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar5 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar5 == 0) {
      FUN_180003740();
    }
  }
  plVar6 = (longlong *)0x0;
  if (param_2 != 0) {
    plVar6 = (longlong *)(param_2 + -0x78);
  }
  if (plVar6 != (longlong *)0x0) {
    piVar2 = (int *)&DAT_00000058;
    if (param_2 != 0) {
      piVar2 = (int *)(param_2 + -0x20);
    }
    uVar9 = 0x8876086c;
    if (*piVar2 == 3) goto LAB_1800b1a88;
  }
  if (*(char *)(param_1 + -0x642c) == '\0') {
    plVar10 = (longlong *)(param_1 + -0x178);
    if ((longlong *)*plVar10 != plVar6) {
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 8))(plVar6);
        *(undefined1 *)(param_1 + -0x20) = 1;
      }
      if (*plVar10 != 0) {
        *(undefined1 *)(*plVar10 + 0x70) = 0;
        (**(code **)(*(longlong *)*plVar10 + 0x10))();
      }
      *plVar10 = (longlong)plVar6;
      if (plVar6 == (longlong *)0x0) {
LAB_1800b19c8:
        uVar9 = 0;
      }
      else {
        plVar10 = (longlong *)&DAT_00000060;
        if (param_2 != 0) {
          plVar10 = (longlong *)(param_2 + -0x18);
        }
        if (*plVar10 == 0) goto LAB_1800b19c8;
        uVar9 = 1;
      }
      *(undefined4 *)(param_1 + -0x58) = uVar9;
      if (plVar6 == (longlong *)0x0) {
        plVar6 = *(longlong **)(param_1 + -0x6810);
        (**(code **)(*plVar6 + 0x168))(plVar6,0,0);
        uVar7 = *(uint *)(param_1 + -0x54) & 0xfffffffe;
      }
      else {
        bVar4 = param_2 != 0;
        puVar1 = &DAT_00000070;
        if (bVar4) {
          puVar1 = (undefined1 *)(param_2 + -8);
        }
        *puVar1 = 1;
        puVar1 = &DAT_00000071;
        if (bVar4) {
          puVar1 = (undefined1 *)(param_2 + -7);
        }
        *puVar1 = 1;
        plVar6 = *(longlong **)(param_1 + -0x6810);
        piVar2 = (int *)&DAT_00000054;
        if (bVar4) {
          piVar2 = (int *)(param_2 + -0x24);
        }
        plVar10 = (longlong *)&DAT_00000060;
        if (param_2 != 0) {
          plVar10 = (longlong *)(param_2 + -0x18);
        }
        (**(code **)(*plVar6 + 0x168))(plVar6,*plVar10,*piVar2 == 0x66);
        plVar6 = (longlong *)&DAT_00000018;
        if (param_2 != 0) {
          plVar6 = (longlong *)(param_2 + -0x60);
        }
        uVar7 = *(uint *)(param_1 + -0x54) & 0xfffffffe;
        if (*plVar6 != 0) {
          uVar7 = *(uint *)(param_1 + -0x54) | 1;
        }
      }
      *(uint *)(param_1 + -0x54) = uVar7;
    }
  }
  else {
    lVar8 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
    if (*(longlong **)(lVar8 + 0xab58) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar8 + 0xab58) + 0x10))();
    }
    *(longlong **)(lVar8 + 0xab58) = plVar6;
    *(undefined1 *)(lVar8 + 0xacfa) = 1;
  }
  uVar9 = 0;
LAB_1800b1a88:
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar9;
}

