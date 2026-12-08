/*
 * FUN_1800947c8 at 1800947c8
 * undefined __fastcall FUN_1800947c8(longlong param_1)
 * Address ranges: 1800947c8-1800949d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800947c8(longlong param_1)

{
  longlong *plVar1;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_c;
  
  if ((DAT_1801186b8 & 1) == 0) {
    DAT_1801186b8 = DAT_1801186b8 | 1;
    _DAT_180118478 = 0;
    _DAT_180118474 = local_24;
    _DAT_180118480 = CONCAT44(uStack_14,local_18);
    _DAT_18011848c = local_c;
    _DAT_180118494 = local_24;
    _DAT_1801184a0 = CONCAT44(uStack_14,local_18);
    _DAT_1801184ac = local_c;
    _DAT_1801184b4 = local_24;
    _DAT_1801184c0 = CONCAT44(uStack_14,local_18);
    _DAT_1801184cc = local_c;
    _DAT_1801184d4 = local_24;
    _DAT_1801184e0 = CONCAT44(uStack_14,local_18);
    _DAT_1801184ec = local_c;
    _DAT_1801184f4 = local_24;
    _DAT_180118500 = CONCAT44(uStack_14,local_18);
    _DAT_18011850c = local_c;
    _DAT_180118514 = local_24;
    _DAT_180118520 = CONCAT44(uStack_14,local_18);
    _DAT_18011852c = local_c;
    _DAT_180118534 = local_24;
    _DAT_18011853c = local_1c;
    _DAT_180118540 = &DAT_180112d88;
    _DAT_18011854c = local_c;
    _DAT_180118554 = local_24;
    _DAT_180118564 = uStack_14;
    _DAT_18011856c = local_c;
    _DAT_180118470 = 2;
    _DAT_180118488 = 0;
    _DAT_180118490 = 3;
    _DAT_180118498 = 0;
    _DAT_1801184a8 = 5;
    _DAT_1801184b0 = 3;
    _DAT_1801184b8 = 1;
    _DAT_1801184c8 = 5;
    _DAT_1801184d0 = 3;
    _DAT_1801184d8 = 2;
    _DAT_1801184e8 = 5;
    _DAT_1801184f0 = 3;
    _DAT_1801184f8 = 3;
    _DAT_180118508 = 5;
    _DAT_180118510 = 3;
    _DAT_180118518 = 4;
    _DAT_180118528 = 5;
    _DAT_180118530 = 0;
    _DAT_180118538 = 1;
    _DAT_180118548 = 5;
    _DAT_180118550 = 1;
    _DAT_180118558 = 1;
    _DAT_180118560 = 2;
    _DAT_180118568 = 5;
  }
  plVar1 = (longlong *)(*(longlong *)(param_1 + 0x1cf10) + 0x6b0);
  (**(code **)(*plVar1 + 8))(plVar1,*(undefined4 *)(param_1 + 0x28),1,&DAT_180112cb8,0);
  return;
}

