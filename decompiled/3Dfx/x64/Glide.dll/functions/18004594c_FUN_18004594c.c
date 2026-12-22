/*
 * FUN_18004594c at 18004594c
 * undefined __fastcall FUN_18004594c(longlong param_1)
 * Address ranges: 18004594c-180045a61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004594c(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = *(uint *)(param_1 + 0x70);
  uVar6 = 0;
  do {
    if (uVar3 <= (uint)uVar6) {
      return;
    }
    lVar1 = *(longlong *)(param_1 + 0x68);
    uVar4 = (**(code **)(**(longlong **)(lVar1 + 8 + uVar6 * 0x18) + 0x40))();
    plVar2 = *(longlong **)(lVar1 + 0x10 + uVar6 * 0x18);
    uVar3 = *(uint *)(plVar2 + 2);
    uVar8 = 0xffffffff;
    while (uVar7 = uVar3, uVar7 != 0xffffffff) {
      lVar1 = *plVar2;
      uVar5 = (ulonglong)uVar7;
      uVar3 = *(uint *)(lVar1 + uVar5 * 0x18);
      if (uVar3 == 0xffffffff) break;
      if (uVar4 < *(ulonglong *)(lVar1 + 8 + uVar5 * 0x18)) {
        uVar3 = *(uint *)(lVar1 + 0x10 + uVar5 * 0x18);
        uVar8 = uVar7;
      }
      else {
        FUN_1800458dc(param_1,uVar3,*(int *)(lVar1 + 4 + uVar5 * 0x18));
        uVar3 = *(uint *)(lVar1 + 0x10 + uVar5 * 0x18);
        *(undefined4 *)(lVar1 + uVar5 * 0x18) = 0xffffffff;
        if ((uVar3 == 0xffffffff) || (*(int *)(*plVar2 + (ulonglong)uVar3 * 0x18) == -1)) {
          if (uVar8 != 0xffffffff) {
            *(uint *)((longlong)plVar2 + 0x14) = uVar8;
          }
        }
        else {
          if (uVar8 == 0xffffffff) {
            *(uint *)(plVar2 + 2) = uVar3;
          }
          else {
            *(uint *)(*plVar2 + 0x10 + (ulonglong)uVar8 * 0x18) = uVar3;
          }
          *(undefined4 *)(lVar1 + 0x10 + uVar5 * 0x18) =
               *(undefined4 *)
                (*plVar2 + 0x10 + (ulonglong)*(uint *)((longlong)plVar2 + 0x14) * 0x18);
          *(uint *)(*plVar2 + 0x10 + (ulonglong)*(uint *)((longlong)plVar2 + 0x14) * 0x18) = uVar7;
        }
      }
    }
    uVar3 = *(uint *)(param_1 + 0x70);
    uVar6 = (ulonglong)((uint)uVar6 + 1);
  } while( true );
}

