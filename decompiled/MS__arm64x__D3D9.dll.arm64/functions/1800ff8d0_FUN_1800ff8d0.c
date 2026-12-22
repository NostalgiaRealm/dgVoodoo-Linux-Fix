/*
 * FUN_1800ff8d0 at 1800ff8d0
 * undefined FUN_1800ff8d0(void)
 * Address ranges: 1800ff8d0-1800ff97b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800ff8d0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x00018021ccb0(param_2,&DAT_180222448,0x10);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    iVar1 = func_0x00018021ccb0(param_2,&DAT_180222458,0x10);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      iVar1 = func_0x00018021ccb0(param_2,&DAT_180222468,0x10);
      if (iVar1 == 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x50);
      }
      else {
        uVar2 = 0;
        iVar1 = func_0x00018021ccb0(param_2,&DAT_180222478,0x10);
        if (iVar1 == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x60);
        }
      }
    }
  }
  return uVar2;
}

