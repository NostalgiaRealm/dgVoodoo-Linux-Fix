/*
 * FUN_180033dc8 at 180033dc8
 * undefined __fastcall FUN_180033dc8(longlong param_1)
 * Address ranges: 180033dc8-180033eec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180033dc8(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*(longlong *)(param_1 + 0x250) != 0) {
    FUN_1800d9d74(*(longlong *)(param_1 + 0x250),*(uint *)(param_1 + 600),
                  *(longlong **)(param_1 + 0x248));
    FUN_1800d9d74(*(longlong *)(param_1 + 0x250),*(uint *)(param_1 + 600),
                  *(longlong **)(param_1 + 0x240));
    uVar2 = (ulonglong)*(uint *)(param_1 + 600);
    lVar3 = *(longlong *)(param_1 + 0x250);
    FUN_1800d9d74(lVar3,*(uint *)(param_1 + 600),*(longlong **)(param_1 + 0x238));
    FUN_1800d98a8(lVar3,uVar2,1,param_1 + 0x230,param_1 + 0x228);
    lVar3 = 0;
    do {
      plVar1 = *(longlong **)(param_1 + 0x168 + lVar3 * 8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
        *(undefined8 *)(param_1 + 0x168 + lVar3 * 8) = 0;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x11);
    lVar3 = 0;
    do {
      lVar4 = lVar3;
      plVar1 = *(longlong **)(param_1 + 0x1f0 + lVar4 * 8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
        *(undefined8 *)(param_1 + 0x1f0 + lVar4 * 8) = 0;
      }
      lVar3 = lVar4 + 1;
    } while (lVar4 + 1 != 6);
    FUN_1800d96c8(plVar1,uVar2,(int)lVar4 + 0xd,param_1 + 0xd8);
    lVar3 = 0;
    do {
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 8 + lVar3 * 8));
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x11);
    FUN_1800dc8c0(*(longlong **)(param_1 + 0x250));
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 0x260) = 0;
  }
  return;
}

