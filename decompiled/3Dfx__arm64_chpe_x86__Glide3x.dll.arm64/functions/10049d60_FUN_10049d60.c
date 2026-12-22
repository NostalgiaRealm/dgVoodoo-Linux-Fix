/*
 * FUN_10049d60 at 10049d60
 * undefined FUN_10049d60(void)
 * Address ranges: 10049d60-10049f1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10049d60(int param_1,int param_2,undefined4 param_3,int param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort local_48 [4];
  
  bVar3 = param_5 == '\0';
  iVar4 = 0xe8;
  if (bVar3) {
    iVar4 = 0xb0;
  }
  uVar6 = 0;
  local_48[0] = *(ushort *)(iVar4 + param_2 + param_4 * 0xe);
  iVar5 = 0xea;
  if (bVar3) {
    iVar5 = 0xb2;
  }
  local_48[1] = *(undefined2 *)(iVar5 + param_2 + param_4 * 0xe);
  iVar5 = 0xec;
  if (bVar3) {
    iVar5 = 0xb4;
  }
  local_48[2] = *(undefined2 *)(iVar5 + param_2 + param_4 * 0xe);
  iVar5 = 0xee;
  if (bVar3) {
    iVar5 = 0xb6;
  }
  local_48[3] = *(undefined2 *)(iVar5 + param_2 + param_4 * 0xe);
  do {
    uVar1 = local_48[uVar6] & 0xf0;
    if (uVar1 != 0x40 && (uVar1 + 0xfff0 & 0xffcf) == 0) {
      uVar1 = local_48[uVar6] & 0xf;
      iVar5 = param_2 + uVar1 * 4;
      if (((*(int *)(iVar5 + 0x6c) == 0) && (*(int *)(iVar5 + 0x78) == 0)) &&
         (*(int *)(iVar5 + 0x84) == 0)) {
        iVar5 = uVar1 + param_2;
        cVar2 = *(char *)(iVar5 + 0xa5);
        FUN_10044ca8(param_1,uVar1,param_2,param_3,*(char *)(iVar5 + 0xa8) != -1,
                     *(char *)(iVar5 + 0xab) != -1,cVar2 != -1);
        if ((cVar2 != -1) && (iVar5 = uVar1 * 0x1a0, *(int *)(iVar5 + param_1 + 0x17c) != 0)) {
          FUN_10048280(iVar4 + param_2,uVar1 | 0x2010,uVar1 | 0x2010,0,iVar5 + 0x160,iVar5 + 0x170,
                       param_2,param_3);
        }
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  return;
}

