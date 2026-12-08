/*
 * FUN_10025578 at 10025578
 * undefined FUN_10025578(void)
 * Address ranges: 10025578-1002568f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025578(int param_1,undefined8 param_2)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  
  uVar2 = FUN_1006a9b0(*(undefined4 *)(param_1 + 0x3180),param_2,param_1);
  if ((uVar2 & 1) != 0) {
    FUN_10025440(param_1);
    iVar3 = *(int *)(param_1 + 0x37bc);
    FUN_100679b8(*(undefined4 *)(iVar3 + 0x3180),*(undefined4 *)(iVar3 + 0x3184),0);
    iVar3 = *(int *)(param_1 + 0x37bc);
    FUN_10067a98(*(undefined4 *)(iVar3 + 0x3180),*(undefined4 *)(iVar3 + 0x3184),
                 *(undefined4 *)(param_1 + 0x37d8),0x2a);
    iVar3 = 0;
    if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
      do {
        iVar1 = *(int *)(param_1 + 0xc9fc + iVar3 * 4);
        *(undefined8 *)(iVar1 + 0x3094) = 0;
        *(undefined8 *)(iVar1 + 0x309c) = 0;
        FUN_10047688(iVar1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(*(int *)(param_1 + 4) + 0x33));
    }
  }
  return;
}

