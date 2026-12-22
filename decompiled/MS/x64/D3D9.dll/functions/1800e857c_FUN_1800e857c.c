/*
 * FUN_1800e857c at 1800e857c
 * undefined __fastcall FUN_1800e857c(longlong param_1, ulonglong param_2, longlong param_3, longlong param_4, undefined8 param_5)
 * Address ranges: 1800e857c-1800e8738
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e857c(longlong param_1,ulonglong param_2,longlong param_3,longlong param_4,
                  undefined8 param_5)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong local_res10 [3];
  longlong local_68;
  longlong lStack_60;
  undefined8 local_58;
  ulonglong uVar9;
  ulonglong uVar10;
  
  local_res10[0] = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar5 = 0;
  if (uVar2 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x18);
    uVar8 = uVar2;
    do {
      uVar6 = uVar8 + (int)uVar5 >> 1;
      uVar9 = (ulonglong)uVar6;
      uVar10 = *(ulonglong *)(lVar3 + uVar9 * 0x28);
      if (uVar10 <= param_2) {
        if (param_2 <= uVar10) break;
        uVar9 = (ulonglong)(uVar6 + 1);
        uVar5 = uVar9;
        uVar6 = uVar8;
      }
      uVar8 = uVar6;
    } while (uVar8 != (uint)uVar5);
    if ((((uint)uVar9 != uVar2) && (*(ulonglong *)(lVar3 + uVar9 * 0x28) == param_2)) &&
       (plVar1 = (longlong *)(lVar3 + 0x10 + uVar9 * 0x28), plVar1 != (longlong *)0x0)) {
      uVar5 = (**(code **)(**(longlong **)(*plVar1 + 0x18) + 0x40))();
      if (uVar5 < *(ulonglong *)(lVar3 + 0x20 + uVar9 * 0x28)) {
        lVar4 = *(longlong *)(lVar3 + 0x18 + uVar9 * 0x28);
        if (param_3 == *plVar1) {
          if ((param_4 != lVar4) && (lVar4 != -1)) {
            FUN_1800e0ec4(lVar4 + 8,'\0');
          }
        }
        else {
          if (lVar4 != -1) {
            FUN_1800e0ec4(lVar4 + 8,'\0');
          }
          if (param_4 != -1) {
            FUN_1800e0ec4(param_4 + 8,'\0');
          }
          (**(code **)(**(longlong **)(param_3 + 0x10) + 0x78))
                    (*(longlong **)(param_3 + 0x10),*(undefined8 *)(*plVar1 + 0x18),
                     *(undefined8 *)(lVar3 + 0x20 + uVar9 * 0x28));
        }
      }
      *(undefined8 *)(lVar3 + 0x20 + uVar9 * 0x28) = param_5;
      *plVar1 = param_3;
      *(longlong *)(lVar3 + 0x18 + uVar9 * 0x28) = param_4;
      goto LAB_1800e871e;
    }
  }
  uVar6 = 0;
  uVar8 = 0;
  local_58 = param_5;
  local_68 = param_3;
  lStack_60 = param_4;
  if (uVar2 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x18);
    uVar8 = uVar2;
    do {
      uVar7 = uVar8 + uVar6 >> 1;
      uVar10 = (ulonglong)uVar7;
      uVar5 = *(ulonglong *)(lVar3 + uVar10 * 0x28);
      if (uVar5 <= param_2) {
        if (param_2 <= uVar5) break;
        uVar6 = uVar7 + 1;
        uVar10 = (ulonglong)uVar6;
        uVar7 = uVar8;
      }
      uVar8 = uVar7;
    } while (uVar8 != uVar6);
    uVar8 = (uint)uVar10;
    if ((uVar8 != uVar2) && (*(ulonglong *)(lVar3 + uVar10 * 0x28) == param_2)) {
      plVar1 = (longlong *)(lVar3 + 0x10 + uVar10 * 0x28);
      *plVar1 = param_3;
      plVar1[1] = param_4;
      *(undefined8 *)(lVar3 + 0x20 + uVar10 * 0x28) = param_5;
      goto LAB_1800e871e;
    }
  }
  FUN_1800e927c((longlong *)(param_1 + 0x10),uVar8,param_2,local_res10,&local_68);
LAB_1800e871e:
                    /* WARNING: Could not recover jumptable at 0x0001800e8732. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

