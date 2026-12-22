/*
 * FUN_100192bc at 100192bc
 * undefined __fastcall FUN_100192bc(int param_1)
 * Address ranges: 100192bc-1001936b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100192bc(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar2 = FUN_10044179(*(void **)(param_1 + 0x3180),param_1,param_1);
  if ((char)uVar2 != '\0') {
    FUN_10019220(param_1);
    iVar3 = *(int *)(param_1 + 0x37bc);
    local_c = 0x3c;
    local_8 = 0;
    FUN_1004206e(*(void **)(iVar3 + 0x3180),*(int *)(iVar3 + 0x3184),0,iVar3,
                 (int *)(param_1 + 0x37d4),&local_c,&local_8);
    FUN_100420f7(*(void **)(*(int *)(param_1 + 0x37bc) + 0x3180),
                 *(int *)(*(int *)(param_1 + 0x37bc) + 0x3184),*(int *)(param_1 + 0x37d8),0x2a);
    for (iVar3 = 0; iVar3 < *(int *)(*(int *)(param_1 + 4) + 0x33); iVar3 = iVar3 + 1) {
      puVar1 = *(undefined4 **)(param_1 + 0xc9fc + iVar3 * 4);
      puVar1[0xc25] = 0;
      puVar1[0xc26] = 0;
      puVar1[0xc27] = 0;
      puVar1[0xc28] = 0;
      FUN_1002c4c2(puVar1);
    }
  }
  return;
}

