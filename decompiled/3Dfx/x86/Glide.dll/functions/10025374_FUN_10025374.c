/*
 * FUN_10025374 at 10025374
 * undefined __cdecl FUN_10025374(undefined4 * param_1)
 * Address ranges: 10025374-100253a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10025374(undefined4 *param_1)

{
  void *this;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_38 [13];
  
  this = (void *)*param_1;
  puVar3 = (undefined4 *)param_1[1];
  FUN_10015d81((int)this);
  puVar1 = FUN_1001e630(this,local_38);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

