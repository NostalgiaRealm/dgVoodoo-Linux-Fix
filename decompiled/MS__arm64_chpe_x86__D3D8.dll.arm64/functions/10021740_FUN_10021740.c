/*
 * FUN_10021740 at 10021740
 * undefined FUN_10021740(void)
 * Address ranges: 10021740-1002177b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10021740(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  longlong extraout_x15;
  undefined4 unaff_w29;
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x10) = unaff_w29;
  uVar4 = FUN_100013c0();
  uVar2 = (ZEXT48(&stack0x00000000) - 0x10) + extraout_x15 * -0x10;
  puVar1 = (undefined4 *)uVar2;
  *puVar1 = 0;
  uVar3 = FUN_100213e0(uVar4,0x100,param_3,puVar1 + 2,uVar2 & 0xffffffff);
  return uVar3;
}

