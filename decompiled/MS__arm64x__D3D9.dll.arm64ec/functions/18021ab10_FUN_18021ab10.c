/*
 * FUN_18021ab10 at 18021ab10
 * undefined FUN_18021ab10(void)
 * Address ranges: 18021ab10-18021abbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18021ab10(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_18021ccb0(param_2,&DAT_1802220c0,0x10);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    iVar1 = FUN_18021ccb0(param_2,&DAT_1802220d0,0x10);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      iVar1 = FUN_18021ccb0(param_2,&DAT_1802220e0,0x10);
      if (iVar1 == 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x50);
      }
      else {
        uVar2 = 0;
        iVar1 = FUN_18021ccb0(param_2,&DAT_1802220f0,0x10);
        if (iVar1 == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x60);
        }
      }
    }
  }
  return uVar2;
}

