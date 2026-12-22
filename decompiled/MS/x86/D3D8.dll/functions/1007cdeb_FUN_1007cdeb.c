/*
 * FUN_1007cdeb at 1007cdeb
 * undefined4 __stdcall FUN_1007cdeb(int param_1, uint param_2, undefined4 * param_3, uint * param_4)
 * Address ranges: 1007cdeb-1007ce67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007cdeb(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar2 = param_1;
  uVar4 = 0x8876086c;
  FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  iVar2 = FUN_10080fc4((void *)(iVar2 + 0x2c),&param_2);
  if (iVar2 == 0) goto LAB_1007ce58;
  piVar1 = (int *)(iVar2 + 0x974);
  if (param_3 == (undefined4 *)0x0) {
LAB_1007ce4b:
    uVar4 = 0;
  }
  else if ((uint)(*piVar1 << 2) <= *param_4) {
    puVar5 = *(undefined4 **)(iVar2 + 0x97c);
    puVar6 = param_3;
    for (iVar3 = *piVar1; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    goto LAB_1007ce4b;
  }
  *param_4 = *piVar1 << 2;
LAB_1007ce58:
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar4;
}

