/*
 * FUN_18004ba28 at 18004ba28
 * undefined __fastcall FUN_18004ba28(longlong param_1, ulonglong param_2)
 * Address ranges: 18004ba28-18004bcee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ba28(longlong param_1,ulonglong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar8;
  ulonglong uVar7;
  
  plVar3 = (longlong *)(param_2 & 0xffffffff);
  uVar1 = FUN_18004b600(param_1,param_2);
  uVar8 = 0;
  if ((char)uVar1 != '\0') {
    uVar5 = (uint)param_2;
    lVar4 = (longlong)plVar3 * 0x18c0 + param_1;
    FUN_18005c554(param_1,uVar5);
    uVar7 = uVar8;
    if (*(int *)(lVar4 + 0xc04) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar4 + 0xbf8) + 0x40 + uVar7 * 0x48) + 0x10))();
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar4 + 0xc04));
    }
    *(undefined4 *)(lVar4 + 0xc04) = 0;
    uVar7 = uVar8;
    if (*(int *)(lVar4 + 0xc24) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar4 + 0xc18) + 0x110 + uVar7 * 0x118) + 0x10))
                  ();
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar4 + 0xc24));
    }
    *(undefined4 *)(lVar4 + 0xc24) = 0;
    uVar7 = uVar8;
    if (*(int *)(lVar4 + 0xc44) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar4 + 0xc38) + 0x110 + uVar7 * 0x118) + 0x10))
                  ();
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar4 + 0xc44));
    }
    *(undefined4 *)(lVar4 + 0xc44) = 0;
    uVar7 = uVar8;
    if (*(int *)(lVar4 + 0xc64) != 0) {
      do {
        plVar3 = *(longlong **)(*(longlong *)(lVar4 + 0xc58) + 0x30 + uVar7 * 0x38);
        FUN_180054bb0(lVar4 + 0xc58,plVar3);
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar4 + 0xc64));
    }
    *(undefined4 *)(lVar4 + 0xc64) = 0;
    uVar7 = uVar8;
    if (*(int *)(lVar4 + 0xc84) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar4 + 0xc78) + 0x18 + uVar7 * 0x20) + 0x10))();
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar4 + 0xc84));
    }
    *(undefined4 *)(lVar4 + 0xc84) = 0;
    uVar7 = uVar8;
    if (*(int *)(lVar4 + 0xca4) != 0) {
      do {
        plVar3 = (longlong *)(ulonglong)*(uint *)(lVar4 + 0xcb0);
        FUN_18004dd7c(*(longlong *)(lVar4 + 0xca8),*(uint *)(lVar4 + 0xcb0),
                      *(longlong **)(*(longlong *)(lVar4 + 0xc98) + 0x10 + uVar7 * 0x18));
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar4 + 0xca4));
    }
    *(undefined4 *)(lVar4 + 0xca4) = 0;
    uVar7 = uVar8;
    if (*(int *)(lVar4 + 0xcc4) != 0) {
      do {
        plVar3 = (longlong *)(ulonglong)*(uint *)(lVar4 + 0xcd0);
        FUN_18004dc80(*(longlong *)(lVar4 + 0xcc8),*(uint *)(lVar4 + 0xcd0),
                      *(longlong **)(*(longlong *)(lVar4 + 0xcb8) + 0x40 + uVar7 * 0x48));
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar4 + 0xcc4));
    }
    *(undefined4 *)(lVar4 + 0xcc4) = 0;
    uVar7 = uVar8;
    if (*(int *)(lVar4 + 0xce4) == 0) {
      *(undefined4 *)(lVar4 + 0xce4) = 0;
    }
    else {
      do {
        plVar3 = *(longlong **)(*(longlong *)(lVar4 + 0xcd8) + 0x40 + uVar7 * 0x48);
        FUN_180054c0c(lVar4 + 0xcd8,plVar3);
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar4 + 0xce4));
    }
    *(undefined4 *)(lVar4 + 0xce4) = 0;
    plVar2 = *(longlong **)(lVar4 + 0xea8);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x10))();
      *(undefined8 *)(lVar4 + 0xea8) = 0;
    }
    FUN_18004db1c(plVar2,plVar3,2,lVar4 + 0xe70,lVar4 + 0xe80);
    FUN_18004d93c(plVar2,plVar3,0x2b,lVar4 + 0xd18);
    do {
      plVar3 = *(longlong **)(lVar4 + 0xcf8 + uVar8 * 8);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x10))();
        *(undefined8 *)(lVar4 + 0xcf8 + uVar8 * 8) = 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != 4);
    if (*(longlong **)(lVar4 + 0xe98) != (longlong *)0x0) {
      FUN_18004de04(param_1,uVar5,*(longlong **)(lVar4 + 0xe98));
      *(undefined8 *)(lVar4 + 0xe98) = 0;
    }
    FUN_18004dc80(param_1,uVar5,*(longlong **)(lVar4 + 0xe90));
    *(undefined8 *)(lVar4 + 0xe90) = 0;
  }
  return;
}

