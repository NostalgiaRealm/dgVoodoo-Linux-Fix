/*
 * FUN_1002624b at 1002624b
 * undefined4 __thiscall FUN_1002624b(void * this, undefined4 * param_1)
 * Address ranges: 1002624b-100262a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002624b(void *this,undefined4 *param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  undefined1 local_1c [16];
  undefined4 local_c;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar2 = 0x80070057;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 0x118) + 0x48))(local_1c,*(undefined4 *)((int)this + 0x120))
    ;
    uVar2 = 0;
    *param_1 = local_c;
  }
  LeaveCriticalSection(DAT_1006c254);
  return uVar2;
}

