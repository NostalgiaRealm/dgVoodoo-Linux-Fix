/*
 * FUN_10003572 at 10003572
 * undefined __thiscall FUN_10003572(void * this, int param_1, undefined4 * param_2, uint * param_3)
 * Address ranges: 10003572-100035dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10003572(void *this,int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  iVar3 = param_1 * 0x230;
  puVar4 = param_2;
  puVar5 = (undefined4 *)(&DAT_100e1464 + iVar3);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar6 = (uint *)(&DAT_100e1480 + iVar3);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *param_3;
    param_3 = param_3 + 1;
    puVar6 = puVar6 + 1;
  }
  (&DAT_100e14da)[iVar3] = 1;
  FUN_1002af0b(param_1,*(uint *)(&DAT_100e1480 + iVar3),*(undefined4 *)(&DAT_100e1484 + iVar3));
  uVar1 = FUN_10001ea5(this,param_2[5]);
  *(undefined4 *)(&DAT_100e0ed8 + param_1 * 0x20) = uVar1;
  (&DAT_100e0edc)[param_1 * 0x20] = 1;
  return;
}

