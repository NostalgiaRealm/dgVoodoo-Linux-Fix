/*
 * FUN_10141810 at 10141810
 * undefined FUN_10141810(void)
 * Address ranges: 10141810-101418fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10141810(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  ulonglong uVar4;
  
  puVar2 = (undefined8 *)FUN_10156160(0x24);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0x40000000000;
    *(undefined4 *)(puVar2 + 4) = 0;
    iVar3 = (*(code *)PTR_FUN_10191054)(0,0,0,0);
    piVar1 = (int *)(puVar2 + 4);
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)puVar2 = param_1;
      *(undefined4 *)((int)puVar2 + 4) = param_2;
      *(undefined4 *)(puVar2 + 3) = param_3;
      uVar4 = FUN_10141510(puVar2);
      if ((uVar4 & 1) != 0) {
        return puVar2;
      }
      (*(code *)PTR_FUN_1019104c)(*piVar1);
      *piVar1 = 0;
    }
    FUN_10141330(puVar2);
    FUN_10156200(puVar2,0x24);
  }
  return (undefined8 *)0x0;
}

