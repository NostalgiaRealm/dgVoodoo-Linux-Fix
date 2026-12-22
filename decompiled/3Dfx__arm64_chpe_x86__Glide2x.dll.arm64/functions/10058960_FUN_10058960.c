/*
 * FUN_10058960 at 10058960
 * undefined FUN_10058960(void)
 * Address ranges: 10058960-10058ac7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058960(undefined4 param_1,int param_2,undefined4 param_3,int param_4,char param_5)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ushort local_50 [8];
  
  bVar2 = param_5 == '\0';
  iVar3 = 0xe8;
  if (bVar2) {
    iVar3 = 0xb0;
  }
  uVar4 = 0;
  local_50[0] = *(ushort *)(iVar3 + param_2 + param_4 * 0xe);
  iVar3 = 0xea;
  if (bVar2) {
    iVar3 = 0xb2;
  }
  local_50[1] = *(undefined2 *)(iVar3 + param_2 + param_4 * 0xe);
  iVar3 = 0xec;
  if (bVar2) {
    iVar3 = 0xb4;
  }
  local_50[2] = *(undefined2 *)(iVar3 + param_2 + param_4 * 0xe);
  iVar3 = 0xee;
  if (bVar2) {
    iVar3 = 0xb6;
  }
  local_50[3] = *(undefined2 *)(iVar3 + param_2 + param_4 * 0xe);
  do {
    uVar1 = local_50[uVar4] & 0xf0;
    if (uVar1 != 0x40 && (uVar1 + 0xfff0 & 0xffcf) == 0) {
      uVar1 = local_50[uVar4] & 0xf;
      iVar3 = param_2 + uVar1 * 4;
      if (((*(int *)(iVar3 + 0x6c) == 0) && (*(int *)(iVar3 + 0x78) == 0)) &&
         (*(int *)(iVar3 + 0x84) == 0)) {
        iVar3 = uVar1 + param_2;
        FUN_10053da8(param_1,uVar1,param_2,param_3,*(char *)(iVar3 + 0xa8) != -1,
                     *(char *)(iVar3 + 0xab) != -1,*(char *)(iVar3 + 0xa5) != -1);
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return;
}

