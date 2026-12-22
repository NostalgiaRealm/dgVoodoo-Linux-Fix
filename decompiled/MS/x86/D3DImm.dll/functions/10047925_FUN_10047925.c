/*
 * FUN_10047925 at 10047925
 * undefined4 __thiscall FUN_10047925(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 10047925-100479cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10047925(void *this,int param_1,int param_2,int param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  uVar3 = 0x88760082;
  if (param_1 != 0) {
    uVar3 = 0x80070057;
    if (((*(void **)(param_2 + 0x84) == this) &&
        (uVar3 = 0x88760305, *(char *)(param_2 + 0xd0) != '\0')) &&
       ((uVar3 = 0x80070057, param_3 == 1 || (param_3 == 2)))) {
      uVar3 = 0x80004005;
      uVar2 = FUN_10046141(this,param_1,param_2,param_3 == 1);
      if ((char)uVar2 != '\0') {
        uVar3 = FUN_10046390(this,param_1,param_3 == 1);
        FUN_100476fd(this,'\0');
        FUN_100462e2(this,param_1);
      }
    }
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

