/*
 * FUN_1800e0ec4 at 1800e0ec4
 * undefined8 __fastcall FUN_1800e0ec4(longlong param_1, char param_2)
 * Address ranges: 1800e0ec4-1800e1085
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800e0ec4(longlong param_1,char param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 in_RAX;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  undefined8 local_res8 [4];
  
  lVar2 = *(longlong *)(param_1 + 0xb08);
  uVar7 = 0;
  if ((lVar2 != 0) && (*(int *)(param_1 + 0x67c) == 0)) {
    uVar7 = 1;
    uVar6 = 0;
    *(int *)(param_1 + 0x674) = *(int *)(param_1 + 0x674) + 1;
    if (*(int *)(param_1 + 0xba0) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xb98) + uVar6 * 8) + 8))();
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 0xba0));
    }
    piVar1 = (int *)(param_1 + 0x674);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(int *)(param_1 + 0xb20) == 0)) {
      (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x70))
                (*(longlong **)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x18),
                 *(undefined8 *)(param_1 + 0xb70));
    }
    else {
      *(int *)(param_1 + 0xba8) = *(int *)(param_1 + 0xba8) + 1;
      FUN_1800e08a4(param_1 + -8);
      (**(code **)(**(longlong **)(param_1 + 0x680) + 0x48))();
      local_res8[0] = *(undefined8 *)(param_1 + 0x680);
      uVar3 = *(undefined8 *)(param_1 + 0xb70);
      (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x50))(*(longlong **)(lVar2 + 0x10),1,local_res8)
      ;
      (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x70))
                (*(longlong **)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x18),uVar3);
      *(undefined8 *)(param_1 + 0x748 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8) =
           *(undefined8 *)(param_1 + 0xb70);
      plVar4 = (longlong *)FUN_1800e0a3c(param_1 + -8);
      (**(code **)(*plVar4 + 0x40))(plVar4);
      (**(code **)(**(longlong **)(param_1 + 0x680) + 0x50))
                (*(longlong **)(param_1 + 0x680),plVar4,0);
      *(undefined4 *)(param_1 + 0xb60) = 0;
      FUN_1800fa68c((undefined1 *)(param_1 + 0x18),0,0x660);
      *(undefined4 *)(param_1 + 0x668) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x664) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x660) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x65c) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x658) = 0x7ff00000;
    }
    in_RAX = FUN_1800e08fc(param_1 + -8);
    if (param_2 != '\0') {
      in_RAX = FUN_1800e629c(lVar2,*(ulonglong *)(param_1 + 0xb70));
    }
    *(undefined8 *)(param_1 + 0xb78) = *(undefined8 *)(param_1 + 0xb70);
    LOCK();
    plVar4 = (longlong *)(lVar2 + 0x28);
    lVar2 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    *(undefined8 *)(param_1 + 0xb80) = 0;
    *(longlong *)(param_1 + 0xb70) = lVar2 + 1;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar7);
}

