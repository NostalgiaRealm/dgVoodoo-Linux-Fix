/*
 * FUN_180030138 at 180030138
 * bool __cdecl FUN_180030138(void)
 * Address ranges: 180030138-18003020f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180030138(void)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong extraout_x15;
  uint uVar5;
  longlong lVar6;
  
  lVar2 = FUN_180001240();
  lVar4 = *(longlong *)(lVar2 + 0x3028);
  lVar6 = *(longlong *)(lVar4 + 0x31c0);
  plVar3 = FUN_180047c70(*(longlong *)(lVar4 + 0x31b0) + 0x6d0,(ulonglong)*(uint *)(lVar4 + 0x31b8),
                         0xf000,0,0);
  uVar5 = 0;
  *(longlong **)(lVar2 + 0x3038) = plVar3;
  do {
    FUN_180036e68(&stack0xffffffffffffffd0 + extraout_x15 * -0x10,uVar5);
    uVar1 = FUN_18004c070(*(ulonglong *)(lVar6 + 0x1558),*(longlong **)(lVar2 + 0x3038),
                          (longlong *)(lVar6 + 0x1710),uVar5 * 0x1000,uVar5 * 0x1000 + 0x1000,
                          (undefined8 *)(&stack0xffffffffffffffd0 + extraout_x15 * -0x10),0,'\0');
    if ((uVar1 & 1) == 0) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xf);
  FUN_1800498e0(*(longlong *)(lVar6 + 0x1558) + 8,0);
  if (uVar5 != 0xf) {
    FUN_180047980(*(longlong *)(*(longlong *)(lVar2 + 0x3028) + 0x31b0),
                  *(longlong **)(lVar2 + 0x3038));
  }
  return uVar5 == 0xf;
}

