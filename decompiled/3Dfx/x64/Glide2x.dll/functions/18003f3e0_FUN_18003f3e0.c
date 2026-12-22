/*
 * FUN_18003f3e0 at 18003f3e0
 * undefined4 __fastcall FUN_18003f3e0(longlong param_1, uint param_2)
 * Address ranges: 18003f3e0-18003f51f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18003f3e0(longlong param_1,uint param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int local_res10 [6];
  
  uVar6 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    do {
      if (*(uint *)(*(longlong *)(param_1 + 800) + uVar6 * 4) == param_2) {
        if ((int)uVar6 == -1) {
          return 0;
        }
        if (*(int *)(param_1 + 0x434 + uVar6 * 4) == -1) {
          *(undefined4 *)(param_1 + 0x434 + uVar6 * 4) = 0;
          uVar7 = FUN_1800492d0(*(longlong **)(param_1 + 0x480),(ulonglong)param_2,
                                *(int *)(param_1 + 0x488),*(undefined8 *)(param_1 + 0x490),
                                *(undefined4 *)(param_1 + 0x48c),*(char *)(param_1 + 0x498));
          if ((char)uVar7 != '\0') {
            lVar2 = *(longlong *)(param_1 + 0x480);
            uVar4 = 2;
            lVar8 = (ulonglong)param_2 * 0x18c0;
            do {
              plVar3 = *(longlong **)(lVar8 + 0x6b0 + lVar2);
              iVar5 = (**(code **)(*plVar3 + 0xf0))(plVar3,0x1c,uVar4,local_res10);
              if ((((iVar5 == 0) && (local_res10[0] != 0)) &&
                  (plVar3 = *(longlong **)(lVar8 + 0x6b0 + lVar2),
                  iVar5 = (**(code **)(*plVar3 + 0xf0))(plVar3,0x39,uVar4,local_res10), iVar5 == 0))
                 && (local_res10[0] != 0)) {
                *(char *)(param_1 + uVar6 + 0x334 +
                         (ulonglong)*(uint *)(param_1 + 0x434 + uVar6 * 4) * 0x10) = (char)uVar4;
                piVar1 = (int *)(param_1 + 0x434 + uVar6 * 4);
                *piVar1 = *piVar1 + 1;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < 0x21);
            FUN_180049668(*(longlong *)(param_1 + 0x480),(ulonglong)param_2);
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

