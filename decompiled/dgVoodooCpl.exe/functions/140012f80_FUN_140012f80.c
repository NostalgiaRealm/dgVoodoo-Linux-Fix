/*
 * FUN_140012f80 at 140012f80
 * ulonglong __fastcall FUN_140012f80(longlong param_1, uint param_2)
 * Address ranges: 140012f80-14001312f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140012f80(longlong param_1,uint param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  undefined4 local_28;
  uint local_24;
  undefined8 local_20;
  ulonglong uVar8;
  
  uVar5 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    uVar8 = uVar5;
    while (*(uint *)(*(longlong *)(param_1 + 800) + uVar8 * 4) != param_2) {
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      if (*(uint *)(param_1 + 0x328) <= uVar7) {
        return 0;
      }
    }
    if ((int)uVar8 != -1) {
      if (*(int *)(param_1 + 0x434 + uVar8 * 4) == -1) {
        *(undefined4 *)(param_1 + 0x434 + uVar8 * 4) = 0;
        uVar5 = FUN_140013d20(*(longlong *)(param_1 + 0x480),param_2,*(int *)(param_1 + 0x488));
        if ((char)uVar5 != '\0') {
          lVar2 = *(longlong *)(param_1 + 0x480);
          uVar7 = 2;
          lVar6 = (ulonglong)param_2 * 0x20;
          do {
            plVar3 = *(longlong **)(lVar2 + 0x330 + lVar6);
            local_28 = 0x1c;
            local_20 = 0;
            local_24 = uVar7;
            iVar4 = (**(code **)(*plVar3 + 0x68))(plVar3,4,&local_28,0x10);
            if (iVar4 == 0) {
              local_28 = 0x39;
              if (((local_20._4_4_ != 0) &&
                  (plVar3 = *(longlong **)(lVar2 + 0x330 + lVar6),
                  iVar4 = (**(code **)(*plVar3 + 0x68))(plVar3,4,&local_28,0x10), iVar4 == 0)) &&
                 (local_20._4_4_ != 0)) {
                *(char *)(param_1 + uVar8 + 0x334 +
                         (ulonglong)*(uint *)(param_1 + 0x434 + uVar8 * 4) * 0x10) = (char)uVar7;
                piVar1 = (int *)(param_1 + 0x434 + uVar8 * 4);
                *piVar1 = *piVar1 + 1;
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 0x11);
          lVar2 = *(longlong *)(param_1 + 0x480);
          piVar1 = (int *)(lVar2 + 0x18 + (ulonglong)param_2 * 0x28);
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (*(longlong *)(lVar2 + 0x330 + lVar6) != 0)) {
            (**(code **)(**(longlong **)(lVar2 + 0x338 + lVar6) + 0x10))();
            *(undefined8 *)(lVar2 + 0x338 + lVar6) = 0;
            (**(code **)(**(longlong **)(lVar2 + 0x330 + lVar6) + 0x10))();
            *(undefined8 *)(lVar2 + 0x330 + lVar6) = 0;
          }
        }
      }
      uVar5 = (ulonglong)*(uint *)(param_1 + 0x434 + uVar8 * 4);
    }
  }
  return uVar5;
}

