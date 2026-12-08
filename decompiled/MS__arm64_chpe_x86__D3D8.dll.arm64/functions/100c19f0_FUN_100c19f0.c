/*
 * FUN_100c19f0 at 100c19f0
 * undefined FUN_100c19f0(void)
 * Address ranges: 100c19f0-100c1afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c19f0(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0x8876086c;
  puVar1 = (uint *)&DAT_00000b0c;
  if (*(int *)(param_1 + -0xb4) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -0xb4) + -0x4dd4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1013d014 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1013d014 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*(code *)PTR_FUN_10134120)(DAT_1013d014);
    if (iVar3 == 0) {
      FUN_100065f0(0);
    }
  }
  if (param_2 < *(ushort *)(param_1 + -0x98) && param_3 != 0) {
    uVar4 = FUN_100c0a60(*(int *)(param_1 + param_2 * 4 + -0x90) + 0x94,&DAT_10129160,param_3);
  }
  if (bVar2) {
    (*(code *)PTR_FUN_101340bc)(DAT_1013d014);
  }
  else {
    *(undefined4 *)(DAT_1013d014 + 0x1c) = 0;
  }
  return uVar4;
}

