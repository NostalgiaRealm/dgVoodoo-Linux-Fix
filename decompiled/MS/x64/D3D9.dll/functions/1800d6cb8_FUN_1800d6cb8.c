/*
 * FUN_1800d6cb8 at 1800d6cb8
 * undefined4 __fastcall FUN_1800d6cb8(longlong param_1, uint param_2)
 * Address ranges: 1800d6cb8-1800d6dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800d6cb8(longlong param_1,uint param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined4 local_48;
  uint local_44;
  undefined8 local_40;
  
  uVar6 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    do {
      if (*(uint *)(*(longlong *)(param_1 + 800) + uVar6 * 4) == param_2) {
        if ((int)uVar6 == -1) {
          return 0;
        }
        if (*(int *)(param_1 + 0x434 + uVar6 * 4) == -1) {
          *(undefined4 *)(param_1 + 0x434 + uVar6 * 4) = 0;
          uVar7 = FUN_1800ef878(*(longlong *)(param_1 + 0x480),param_2,*(int *)(param_1 + 0x488));
          if ((char)uVar7 != '\0') {
            lVar2 = *(longlong *)(param_1 + 0x480);
            uVar4 = 2;
            do {
              plVar3 = *(longlong **)((ulonglong)param_2 * 0x20 + 0x6d0 + lVar2);
              local_48 = 0x1c;
              local_40 = 0;
              local_44 = uVar4;
              iVar5 = (**(code **)(*plVar3 + 0x68))(plVar3,4,&local_48);
              if (iVar5 == 0) {
                local_48 = 0x39;
                if (((local_40._4_4_ != 0) &&
                    (plVar3 = *(longlong **)((ulonglong)param_2 * 0x20 + 0x6d0 + lVar2),
                    iVar5 = (**(code **)(*plVar3 + 0x68))(plVar3,4,&local_48), iVar5 == 0)) &&
                   (local_40._4_4_ != 0)) {
                  *(char *)(param_1 + uVar6 + 0x334 +
                           (ulonglong)*(uint *)(param_1 + 0x434 + uVar6 * 4) * 0x10) = (char)uVar4;
                  piVar1 = (int *)(param_1 + 0x434 + uVar6 * 4);
                  *piVar1 = *piVar1 + 1;
                }
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < 0x11);
            FUN_1800efc3c(*(longlong *)(param_1 + 0x480),param_2);
          }
        }
        return *(undefined4 *)(param_1 + 0x434 + uVar6 * 4);
      }
      uVar4 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x328));
  }
  return 0;
}

