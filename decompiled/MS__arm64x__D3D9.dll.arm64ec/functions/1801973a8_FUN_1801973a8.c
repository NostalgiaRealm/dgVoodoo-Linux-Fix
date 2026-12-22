/*
 * FUN_1801973a8 at 1801973a8
 * undefined FUN_1801973a8(void)
 * Address ranges: 1801973a8-18019740f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801973a8(longlong param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 0x30) == 0) {
    uVar2 = CONCAT44(0,param_2 * param_3);
    lVar3 = uVar2 * 0x28;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar2;
    if (SUB168(auVar1 * ZEXT816(0x28),8) != 0) {
      lVar3 = -1;
    }
    lVar3 = FUN_18021c090(lVar3);
    *(longlong *)(param_1 + 0x30) = lVar3;
    if (lVar3 != 0) {
      FUN_18021cd00(lVar3,0,uVar2 * 0x28);
    }
  }
  return *(longlong *)(param_1 + 0x30) != 0;
}

