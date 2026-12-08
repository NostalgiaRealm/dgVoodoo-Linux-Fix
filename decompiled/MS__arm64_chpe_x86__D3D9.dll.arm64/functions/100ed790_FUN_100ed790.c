/*
 * FUN_100ed790 at 100ed790
 * undefined FUN_100ed790(void)
 * Address ranges: 100ed790-100ed89b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ed790(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0x8876086c;
  puVar1 = (uint *)&DAT_00000dd0;
  if (*(int *)(param_1 + -0xb4) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -0xb4) + -0x58e4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_10176b54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    if (iVar3 == 0) {
      FUN_10007280(0);
    }
  }
  if (param_2 < *(ushort *)(param_1 + -0x98) && param_3 != 0) {
    uVar4 = FUN_100ec830(*(int *)(param_1 + param_2 * 4 + -0x90) + 0x90,&DAT_1015f4d0,param_3);
  }
  if (bVar2) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return uVar4;
}

