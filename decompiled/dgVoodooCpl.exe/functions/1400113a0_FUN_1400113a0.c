/*
 * FUN_1400113a0 at 1400113a0
 * ulonglong __fastcall FUN_1400113a0(longlong param_1, uint param_2)
 * Address ranges: 1400113a0-140011560
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1400113a0(longlong param_1,uint param_2)

{
  longlong lVar1;
  int *piVar2;
  longlong *plVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  int local_res10 [2];
  ulonglong uVar9;
  
  uVar6 = 0;
  uVar7 = (ulonglong)param_2;
  if (*(uint *)(param_1 + 0x328) != 0) {
    uVar9 = uVar6;
    while (*(uint *)(*(longlong *)(param_1 + 800) + uVar9 * 4) != param_2) {
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      if (*(uint *)(param_1 + 0x328) <= uVar8) {
        return 0;
      }
    }
    if ((int)uVar9 != -1) {
      if (*(int *)(param_1 + 0x434 + uVar9 * 4) == -1) {
        *(undefined4 *)(param_1 + 0x434 + uVar9 * 4) = 0;
        bVar4 = FUN_140013220(*(longlong *)(param_1 + 0x480),(ulonglong)param_2,
                              *(int *)(param_1 + 0x488),*(undefined8 *)(param_1 + 0x490),
                              *(undefined4 *)(param_1 + 0x48c),*(char *)(param_1 + 0x498));
        if (bVar4) {
          uVar8 = 2;
          lVar1 = *(longlong *)(param_1 + 0x480) + uVar7 * 0x28;
          do {
            plVar3 = *(longlong **)(lVar1 + 0x330);
            iVar5 = (**(code **)(*plVar3 + 0xf0))(plVar3,0x1c,uVar8,local_res10);
            if ((((iVar5 == 0) && (local_res10[0] != 0)) &&
                (plVar3 = *(longlong **)(lVar1 + 0x330),
                iVar5 = (**(code **)(*plVar3 + 0xf0))(plVar3,0x39,uVar8,local_res10), iVar5 == 0))
               && (local_res10[0] != 0)) {
              *(char *)(param_1 + uVar9 + 0x334 +
                       (ulonglong)*(uint *)(param_1 + 0x434 + uVar9 * 4) * 0x10) = (char)uVar8;
              piVar2 = (int *)(param_1 + 0x434 + uVar9 * 4);
              *piVar2 = *piVar2 + 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < 0x21);
          lVar1 = *(longlong *)(param_1 + 0x480);
          piVar2 = (int *)(lVar1 + 0x18 + uVar7 * 0x28);
          *piVar2 = *piVar2 + -1;
          if (*piVar2 == 0) {
            plVar3 = *(longlong **)(lVar1 + 0x340 + uVar7 * 0x28);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x10))();
              *(undefined8 *)(lVar1 + 0x340 + uVar7 * 0x28) = 0;
            }
            plVar3 = *(longlong **)(lVar1 + 0x338 + uVar7 * 0x28);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x10))();
              *(undefined8 *)(lVar1 + 0x338 + uVar7 * 0x28) = 0;
            }
            plVar3 = *(longlong **)(lVar1 + 0x330 + uVar7 * 0x28);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x10))();
              *(undefined8 *)(lVar1 + 0x330 + uVar7 * 0x28) = 0;
            }
          }
        }
      }
      uVar6 = (ulonglong)*(uint *)(param_1 + 0x434 + uVar9 * 4);
    }
  }
  return uVar6;
}

