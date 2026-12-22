/*
 * FUN_10072fe0 at 10072fe0
 * undefined __stdcall FUN_10072fe0(int param_1, int * param_2)
 * Address ranges: 10072fe0-100730ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072fe0(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0x20;
  do {
    FUN_100c3ae1(param_1 + 0x18,*(uint *)(iVar4 + 300 + param_1));
    *(undefined4 *)(iVar4 + 300 + param_1) = 0;
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 0;
  iVar4 = 0x10;
  do {
    uVar2 = *(uint *)(iVar3 + 0xec + param_1);
    if ((uVar2 & 0x3f00) == 0) {
      FUN_100c3ae1(param_1 + 0x18,uVar2);
      *(undefined4 *)(iVar3 + 0xec + param_1) = 0;
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_10070bfc(param_1,(uint *)(param_1 + 0x224));
  iVar3 = 0;
  iVar4 = 4;
  do {
    FUN_10070bfc(param_1,(uint *)(param_1 + 0x2a0 + iVar3));
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_10070bfc(param_1,(uint *)(param_1 + 0x2b0));
  cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 0x4aa0);
  if (cVar1 == '\x01') {
    FUN_10069be7(param_1,param_2);
  }
  else if (cVar1 == '\x02') {
    FUN_1006a19f(param_1,param_2);
  }
  else if (cVar1 == '\x03') {
    FUN_1006a390(param_1,param_2);
  }
  return;
}

