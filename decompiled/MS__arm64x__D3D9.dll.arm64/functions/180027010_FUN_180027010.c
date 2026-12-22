/*
 * FUN_180027010 at 180027010
 * undefined FUN_180027010(void)
 * Address ranges: 180027010-180027067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027010(longlong *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  
  uVar2 = (**(code **)(*param_1 + 0x28))();
  auVar4 = func_0x0001802197c0(DAT_180246e40,uVar2);
  lVar3 = auVar4._0_8_;
  if (lVar3 != 0) {
    FUN_1800fcca0(lVar3,auVar4._8_8_,*(undefined8 *)(lVar3 + 0x30));
    pcVar1 = __imp_USER32_dll_SetRectEmpty;
    *(undefined8 *)(lVar3 + 0x30) = 0;
    (*pcVar1)(lVar3 + 0x44);
  }
  return;
}

