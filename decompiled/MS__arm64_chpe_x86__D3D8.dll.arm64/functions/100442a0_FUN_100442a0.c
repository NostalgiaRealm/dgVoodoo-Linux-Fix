/*
 * FUN_100442a0 at 100442a0
 * undefined FUN_100442a0(void)
 * Address ranges: 100442a0-1004433b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100442a0(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_1003ec40(param_1,0,0,0);
  if (*(int *)(param_1 + 0xdbd4) == *(int *)(param_1 + 0xdbcc)) {
    *(undefined4 *)(param_1 + 0xdbcc) = 0;
  }
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x10);
  }
  *(int *)(param_1 + 0xdbdc) = param_2;
  uVar1 = 0x2a;
  if (param_3 == '\0') {
    uVar1 = 0x39;
  }
  *(undefined4 *)(param_1 + 0xdbd4) = uVar2;
  *(undefined4 *)(param_1 + 0xdbd8) = uVar1;
  *(undefined1 *)(param_1 + 0xd980) = 1;
  return;
}

