/*
 * FUN_1800498e0 at 1800498e0
 * undefined8 __cdecl FUN_1800498e0(longlong param_1, ulonglong param_2)
 * Address ranges: 1800498e0-180049c4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800498e0(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong *puVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  undefined8 local_50 [2];
  
  lVar11 = *(longlong *)(param_1 + 0xb08);
  lVar3 = param_1 + 0x808;
  lVar4 = param_1 + 0x748;
  lVar5 = param_1 + 0x688;
  uVar10 = 0;
  if ((lVar11 != 0) && (*(int *)(param_1 + 0x67c) == 0)) {
    uVar12 = 0;
    *(int *)(param_1 + 0x674) = *(int *)(param_1 + 0x674) + 1;
    if (*(int *)(param_1 + 0xba0) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xb98) + uVar12 * 8) + 8))();
        uVar1 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0xba0));
    }
    iVar7 = *(int *)(param_1 + 0x674) + -1;
    *(int *)(param_1 + 0x674) = iVar7;
    if ((iVar7 == 0) && (*(int *)(param_1 + 0xb20) == 0)) {
      (**(code **)(**(longlong **)(lVar11 + 0x10) + 0x70))
                (*(longlong **)(lVar11 + 0x10),*(undefined8 *)(lVar11 + 0x18),
                 *(undefined8 *)(param_1 + 0xb70));
      uVar1 = *(uint *)(param_1 + 0xb4c);
      *(undefined4 *)(param_1 + 0xb4c) = 0;
      uVar12 = 0;
      if (uVar1 != 0) {
        do {
          FUN_1800448a8(*(longlong **)(param_1 + 0xb10),*(ulonglong *)(lVar3 + uVar12 * 8),1);
          (**(code **)(**(longlong **)(lVar3 + uVar12 * 8) + 0x10))();
          uVar2 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar2;
        } while (uVar2 < uVar1);
      }
      uVar1 = *(uint *)(param_1 + 0xb50);
      uVar12 = 0;
      *(undefined4 *)(param_1 + 0xb50) = 0;
      if (uVar1 != 0) {
        do {
          FUN_1800446c0(*(longlong *)(param_1 + 0xb10),
                        *(ulonglong *)(uVar12 * 0x10 + param_1 + 0x908),
                        *(undefined **)(uVar12 * 0x10 + param_1 + 0x910),1);
          uVar2 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar2;
        } while (uVar2 < uVar1);
      }
    }
    else {
      *(int *)(param_1 + 0xba8) = *(int *)(param_1 + 0xba8) + 1;
      FUN_1800493c8(param_1 + -8);
      (**(code **)(**(longlong **)(param_1 + 0x680) + 0x48))();
      local_50[0] = *(undefined8 *)(param_1 + 0x680);
      uVar10 = *(undefined8 *)(param_1 + 0xb70);
      (**(code **)(**(longlong **)(lVar11 + 0x10) + 0x50))(*(longlong **)(lVar11 + 0x10),1,local_50)
      ;
      (**(code **)(**(longlong **)(lVar11 + 0x10) + 0x70))
                (*(longlong **)(lVar11 + 0x10),*(undefined8 *)(lVar11 + 0x18),uVar10);
      *(undefined8 *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8) =
           *(undefined8 *)(param_1 + 0xb70);
      uVar2 = *(uint *)(param_1 + 0xb5c);
      uVar1 = *(int *)(param_1 + 0xb68) + 1;
      if (uVar2 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180049a80);
        (*pcVar9)();
      }
      uVar8 = 0;
      if (uVar2 != 0) {
        uVar8 = uVar1 / uVar2;
      }
      *(uint *)(param_1 + 0xb68) = uVar1 - uVar8 * uVar2;
      uVar13 = *(ulonglong *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0xb64) * 8);
      uVar12 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xb08) + 0x18) + 0x40))();
      uVar1 = *(uint *)(param_1 + 0xb64);
      if (uVar12 < uVar13) {
        if (*(uint *)(param_1 + 0xb68) == uVar1) {
          uVar2 = *(uint *)(param_1 + 0xb5c);
          if (uVar2 == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180049b1c);
            (*pcVar9)();
          }
          uVar8 = 0;
          if (uVar2 != 0) {
            uVar8 = (uVar1 + 1) / uVar2;
          }
          *(uint *)(param_1 + 0xb64) = (uVar1 + 1) - uVar8 * uVar2;
        }
        FUN_180042248(*(longlong *)(param_1 + 0xb08),
                      *(ulonglong *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8));
        plVar14 = *(longlong **)(lVar5 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8);
      }
      else {
        plVar14 = *(longlong **)(lVar5 + (ulonglong)uVar1 * 8);
        *(undefined8 *)(lVar5 + (ulonglong)uVar1 * 8) =
             *(undefined8 *)(lVar5 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8);
        *(longlong **)(lVar5 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8) = plVar14;
        *(undefined8 *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0xb64) * 8) =
             *(undefined8 *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8);
        uVar2 = *(uint *)(param_1 + 0xb5c);
        uVar1 = *(int *)(param_1 + 0xb64) + 1;
        if (uVar2 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180049af0);
          (*pcVar9)();
        }
        uVar8 = 0;
        if (uVar2 != 0) {
          uVar8 = uVar1 / uVar2;
        }
        *(uint *)(param_1 + 0xb64) = uVar1 - uVar8 * uVar2;
      }
      (**(code **)(*plVar14 + 0x40))(plVar14);
      (**(code **)(**(longlong **)(param_1 + 0x680) + 0x50))
                (*(longlong **)(param_1 + 0x680),plVar14,0);
      *(undefined4 *)(param_1 + 0xb60) = 0;
      FUN_180060838((undefined1 *)(param_1 + 0x18),0,0x660);
      *(undefined4 *)(param_1 + 0x668) = 0xffffffff;
      uVar1 = *(uint *)(param_1 + 0xb4c);
      *(undefined4 *)(param_1 + 0xb4c) = 0;
      uVar12 = 0;
      *(undefined4 *)(param_1 + 0x660) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x664) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x658) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x65c) = 0x7ff00000;
      if (uVar1 != 0) {
        do {
          FUN_1800448a8(*(longlong **)(param_1 + 0xb10),*(ulonglong *)(lVar3 + uVar12 * 8),1);
          (**(code **)(**(longlong **)(lVar3 + uVar12 * 8) + 0x10))();
          uVar2 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar2;
        } while (uVar2 < uVar1);
      }
      uVar1 = *(uint *)(param_1 + 0xb50);
      uVar12 = 0;
      *(undefined4 *)(param_1 + 0xb50) = 0;
      if (uVar1 != 0) {
        do {
          FUN_1800446c0(*(longlong *)(param_1 + 0xb10),
                        *(ulonglong *)(uVar12 * 0x10 + param_1 + 0x908),
                        *(undefined **)(uVar12 * 0x10 + param_1 + 0x910),1);
          uVar2 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar2;
        } while (uVar2 < uVar1);
      }
    }
    puVar6 = (ulonglong *)(param_1 + 0xb70);
    if ((param_2 & 1) != 0) {
      FUN_180042248(lVar11,*puVar6);
    }
    *(ulonglong *)(param_1 + 0xb78) = *puVar6;
    uVar12 = FUN_180060980((longlong *)(lVar11 + 0x28));
    *puVar6 = uVar12;
    uVar10 = 1;
    *(undefined8 *)(param_1 + 0xb80) = 0;
  }
  return uVar10;
}

