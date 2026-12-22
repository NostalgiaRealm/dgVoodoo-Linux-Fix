/*
 * FUN_1800309b8 at 1800309b8
 * bool __cdecl FUN_1800309b8(void)
 * Address ranges: 1800309b8-180030a8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800309b8(void)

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
  plVar3 = FUN_1800484f0(*(longlong *)(lVar4 + 0x31b0) + 0x6d0,(ulonglong)*(uint *)(lVar4 + 0x31b8),
                         0xf000,0,0);
  uVar5 = 0;
  *(longlong **)(lVar2 + 0x3038) = plVar3;
  do {
    FUN_1800376e8(&stack0xffffffffffffffd0 + extraout_x15 * -0x10,uVar5);
    uVar1 = FUN_18004c8f0(*(ulonglong *)(lVar6 + 0x1558),*(longlong **)(lVar2 + 0x3038),
                          (longlong *)(lVar6 + 0x1710),uVar5 * 0x1000,uVar5 * 0x1000 + 0x1000,
                          (undefined8 *)(&stack0xffffffffffffffd0 + extraout_x15 * -0x10),0,'\0');
    if ((uVar1 & 1) == 0) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xf);
  FUN_18004a160(*(longlong *)(lVar6 + 0x1558) + 8,0);
  if (uVar5 != 0xf) {
    FUN_180048200(*(longlong *)(*(longlong *)(lVar2 + 0x3028) + 0x31b0),
                  *(longlong **)(lVar2 + 0x3038));
  }
  return uVar5 == 0xf;
}

