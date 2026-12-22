/*
 * FUN_100ed970 at 100ed970
 * undefined FUN_100ed970(void)
 * Address ranges: 100ed970-100edb5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ed970(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_50 [4];
  
  iVar1 = param_1 + -0x66b4;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar6 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar6 == 0) {
      FUN_10007af0(0);
      bVar3 = true;
    }
  }
  local_50[0] = -1;
  iVar4 = FUN_10009650(iVar1,local_50,0x8876086c);
  iVar6 = local_50[0];
  if (-1 < iVar4) {
    iVar2 = *(int *)(*(int *)(param_1 + -0x6300) + local_50[0] * 4 + -4);
    FUN_1000c700(iVar1,param_1 + 500,iVar2 + 0x5248,0x10);
    FUN_1000c700(iVar1,param_1 + 0x204,iVar2 + 0x526c,0x10);
    FUN_1000c700(iVar1,param_1 + 0x214,iVar2 + 0x5290,0x10);
    FUN_1000c700(iVar1,param_1 + 0x224,iVar2 + 0x52b4,0x10);
    puVar5 = (undefined4 *)FUN_10156160(0x1c);
    if (puVar5 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar5 + 1) = 0;
      puVar5[3] = puVar5;
      *puVar5 = &PTR_FUN_10184be8;
      puVar5[4] = iVar1;
      puVar5[5] = iVar6;
      puVar5[6] = iVar2;
      iVar4 = FUN_10102090(puVar5,&DAT_10183550,param_2);
      if (iVar4 < 0) {
        FUN_10009560(iVar1,iVar6);
      }
    }
  }
  if (bVar3) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar4;
}

