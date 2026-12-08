/*
 * FUN_180131090 at 180131090
 * undefined FUN_180131090(void)
 * Address ranges: 180131090-1801310e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180131090(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong extraout_x8;
  code *extraout_x11;
  
  uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)();
  iVar1 = (*extraout_x11)(uVar2,*(undefined4 *)(extraout_x8 + 0x94),
                          *(undefined4 *)(extraout_x8 + 0x98),0,1);
  return iVar1 == 0;
}

