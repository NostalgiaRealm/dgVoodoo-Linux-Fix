/*
 * FUN_18012f0a8 at 18012f0a8
 * undefined FUN_18012f0a8(void)
 * Address ranges: 18012f0a8-18012f10f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012f0a8(void)

{
  undefined8 uVar1;
  longlong lVar2;
  code *extraout_x11;
  undefined1 auVar3 [16];
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  uVar1 = (*extraout_x11)();
  auVar3 = FUN_180220680(DAT_18024d948,uVar1);
  lVar2 = auVar3._0_8_;
  if (lVar2 != 0) {
    uVar1 = FUN_180220638(lVar2,auVar3._8_8_,FUN_180220830);
    *(undefined8 *)(lVar2 + 0x30) = uVar1;
    thunk_FUN_180223ed8(lVar2 + 0x44);
  }
  return;
}

