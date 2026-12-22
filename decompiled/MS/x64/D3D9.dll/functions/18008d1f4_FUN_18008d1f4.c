/*
 * FUN_18008d1f4 at 18008d1f4
 * bool __fastcall FUN_18008d1f4(longlong param_1, int param_2, int param_3)
 * Address ranges: 18008d1f4-18008d24b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18008d1f4(longlong param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  ulonglong uVar3;
  
  if (*(longlong *)(param_1 + 0x30) == 0) {
    uVar3 = CONCAT44(0,param_2 * param_3);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar3;
    puVar2 = (undefined1 *)thunk_FUN_1800f9ccc(SUB168(ZEXT816(0x28) * auVar1,0));
    *(undefined1 **)(param_1 + 0x30) = puVar2;
    if (puVar2 != (undefined1 *)0x0) {
      FUN_1800fa68c(puVar2,0,uVar3 * 0x28);
    }
  }
  return *(longlong *)(param_1 + 0x30) != 0;
}

