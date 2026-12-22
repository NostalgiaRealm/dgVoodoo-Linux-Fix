/*
 * FUN_10050f70 at 10050f70
 * undefined FUN_10050f70(void)
 * Address ranges: 10050f70-1005100b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050f70(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_1004a3c0(param_1,0,0,0);
  if (*(int *)(param_1 + 0xfa20) == *(int *)(param_1 + 0xfa18)) {
    *(undefined4 *)(param_1 + 0xfa18) = 0;
  }
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x10);
  }
  *(int *)(param_1 + 0xfa28) = param_2;
  uVar1 = 0x2a;
  if (param_3 == '\0') {
    uVar1 = 0x39;
  }
  *(undefined4 *)(param_1 + 0xfa20) = uVar2;
  *(undefined4 *)(param_1 + 0xfa24) = uVar1;
  *(undefined1 *)(param_1 + 0xf670) = 1;
  return;
}

