/*
 * FUN_10025c57 at 10025c57
 * undefined4 __thiscall FUN_10025c57(void * this, undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 10025c57-10025cf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10025c57(void *this,undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar2 = 0xffffffff;
  uVar4 = 0x80070057;
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 == (undefined4 *)0x0) goto LAB_10025ce4;
LAB_10025cbd:
    iVar3 = *(int *)((int)this + 0x11c) * 0x230;
    if (*(int *)(&DAT_1006c4b4 + iVar3) == 0) {
      uVar2 = *(undefined4 *)(&DAT_1006c4b0 + iVar3);
    }
    *param_3 = uVar2;
  }
  else {
    iVar3 = *(int *)((int)this + 0x11c) * 0x230;
    if (*(int *)(&DAT_1006c4ac + iVar3) == 0) {
      uVar4 = *(undefined4 *)(&DAT_1006c4a8 + iVar3);
    }
    else {
      uVar4 = 0xffffffff;
    }
    *param_2 = uVar4;
    if (param_3 != (undefined4 *)0x0) goto LAB_10025cbd;
  }
  uVar4 = 0;
LAB_10025ce4:
  LeaveCriticalSection(DAT_1006c254);
  return uVar4;
}

