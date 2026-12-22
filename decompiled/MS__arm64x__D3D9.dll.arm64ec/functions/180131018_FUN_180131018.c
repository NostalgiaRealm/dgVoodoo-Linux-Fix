/*
 * FUN_180131018 at 180131018
 * undefined FUN_180131018(void)
 * Address ranges: 180131018-18013107b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180131018(void)

{
  undefined8 uVar1;
  longlong lVar2;
  code *extraout_x11;
  undefined1 auVar3 [16];
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar1 = (*extraout_x11)();
  auVar3 = FUN_1802197c0(DAT_180246920,uVar1);
  lVar2 = auVar3._0_8_;
  if (lVar2 != 0) {
    FUN_1802190f8(lVar2,auVar3._8_8_,*(undefined8 *)(lVar2 + 0x30));
    *(undefined8 *)(lVar2 + 0x30) = 0;
    thunk_FUN_18021d2d8(lVar2 + 0x44);
  }
  return;
}

