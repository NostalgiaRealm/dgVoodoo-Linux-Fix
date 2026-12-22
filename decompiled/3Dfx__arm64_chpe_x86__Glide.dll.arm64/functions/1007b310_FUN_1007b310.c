/*
 * FUN_1007b310 at 1007b310
 * undefined FUN_1007b310(void)
 * Address ranges: 1007b310-1007b44f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1007b310(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(param_1 + 4) + 0x520;
  }
  puVar3 = (undefined4 *)FUN_10083e70(0x30);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_1009f19c;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined8 *)(puVar3 + 3) = 0;
    *(undefined8 *)(puVar3 + 5) = 0;
    *(undefined8 *)(puVar3 + 7) = 4;
    puVar3[9] = param_4;
    *(undefined8 *)(puVar3 + 10) = 0;
    iVar4 = (*(code *)PTR_FUN_100a7014)(0,0,0,0);
    piVar1 = puVar3 + 0xb;
    *piVar1 = iVar4;
    if (iVar4 != 0) {
      puVar3[1] = iVar2;
      puVar3[2] = param_2;
      puVar3[7] = param_3;
      puVar3[8] = param_5;
      uVar5 = FUN_100645f8(iVar2,param_2,param_3);
      puVar3[10] = uVar5;
      uVar6 = FUN_10064be8(puVar3);
      if ((uVar6 & 1) != 0) {
        return puVar3;
      }
      (*(code *)PTR_FUN_100a700c)(*piVar1);
      *piVar1 = 0;
    }
    FUN_10064a50(puVar3);
    FUN_10083f10(puVar3,0x30);
  }
  return (undefined4 *)0x0;
}

