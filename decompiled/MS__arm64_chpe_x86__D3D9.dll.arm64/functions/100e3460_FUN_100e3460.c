/*
 * FUN_100e3460 at 100e3460
 * undefined FUN_100e3460(void)
 * Address ranges: 100e3460-100e350f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100e3460(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = 0;
  puVar2 = (undefined4 *)FUN_100e1410(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_1012ec48(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)*puVar2);
    if (iVar3 == 0 || iVar3 == param_1) {
      uVar1 = FUN_1012ed60(*(undefined4 *)(param_1 + 0x30),*puVar2,0,0);
      FUN_100e1468(param_1,puVar2[5],0);
      FUN_10156540(param_1 + puVar2[5] * 0xc18 + 0x100c8,param_1 + 0x1c248,0xc00);
    }
  }
  return uVar1;
}

