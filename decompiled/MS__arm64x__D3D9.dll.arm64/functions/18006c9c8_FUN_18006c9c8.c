/*
 * FUN_18006c9c8 at 18006c9c8
 * undefined FUN_18006c9c8(void)
 * Address ranges: 18006c9c8-18006ca7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006c9c8(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  
  if (1 < *(uint *)(param_3 + 0x538)) {
    FUN_1800f16e8(param_2,2,0x200005f,0x25001);
  }
  if (1 < *(uint *)(param_3 + 0x538)) {
    FUN_1800f16e8(param_2,2,0x20000ce);
  }
  FUN_1800f16e8(param_2,1,0x100185d);
  FUN_1800f16e8(param_2,3,0x300008f,0x110000,0);
  uVar1 = FUN_1800f16e8(param_2,1,0x100285c);
  FUN_180072190(uVar1,param_2,param_3);
  FUN_1800f16e8(param_2,2,0x200005e,*(undefined4 *)(param_3 + 0x534));
  return;
}

