/*
 * FUN_10005250 at 10005250
 * undefined FUN_10005250(void)
 * Address ranges: 10005250-1000532b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10005250(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 local_b0 [4];
  undefined1 auStack_a0 [128];
  
  local_b0[0] = param_2;
  if (*(char *)(param_1 + 0x224) == '\0') {
    FUN_10005be0(param_1 + 0x14c,local_b0,param_3);
    uVar3 = FUN_100076e0(param_1,auStack_a0,param_3);
    FUN_10005a40(param_1 + 0x15c,local_b0,uVar3);
    FUN_10003100(param_1,param_2,param_3);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x220) * 4);
    *(undefined1 *)(param_3 + 0x6d) = 1;
    iVar1 = iVar1 + 0x9cc;
    iVar2 = FUN_10005cf0(iVar1);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined1 *)(iVar2 + 0x6c);
    }
    *(undefined1 *)(param_3 + 0x6c) = uVar4;
    FUN_10005d80(iVar1,local_b0,param_3);
  }
  return;
}

