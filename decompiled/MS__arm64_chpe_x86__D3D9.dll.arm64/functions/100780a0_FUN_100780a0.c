/*
 * FUN_100780a0 at 100780a0
 * undefined FUN_100780a0(void)
 * Address ranges: 100780a0-1007813f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100780a0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int local_30 [4];
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  local_30[0] = iVar2;
  (*(code *)PTR_FUN_10191078)(iVar1 + 0xf7c8);
  uVar4 = FUN_1007b9e8(iVar1 + 0xf768,iVar2);
  if (((uVar4 & 1) == 0) &&
     (puVar3 = (undefined8 *)FUN_1007c400(iVar1 + 0xf77c,local_30), puVar3 != (undefined8 *)0x0)) {
    FUN_1007bf60(iVar1 + 0xf768,iVar2,*puVar3,1);
  }
  (*(code *)PTR_FUN_101910c4)(iVar1 + 0xf7c8);
  return;
}

