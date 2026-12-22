/*
 * FUN_10008e83 at 10008e83
 * undefined1 __thiscall FUN_10008e83(void * this, char param_1)
 * Address ranges: 10008e83-10008ee1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10008e83(void *this,char param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *extraout_EDX;
  undefined1 *extraout_EDX_00;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)((int)this + 0x22b);
  if (*(char *)((int)this + 0x229) != '\0') goto LAB_10008ed9;
  iVar1 = *(int *)((int)this + 0x9cc);
  if (param_1 == '\0') {
    FUN_1000939b((float *)(iVar1 + 0x280),(float *)(iVar1 + 0x900),(float *)(iVar1 + 0x8c0));
    puVar3 = extraout_EDX_00;
LAB_10008ecf:
    *puVar3 = 1;
  }
  else {
    *puVar3 = 0;
    uVar2 = FUN_10009589((float *)(iVar1 + 0x280),(float *)(iVar1 + 0x900));
    puVar3 = extraout_EDX;
    if ((char)uVar2 != '\0') goto LAB_10008ecf;
  }
  *(undefined1 *)((int)this + 0x229) = 1;
LAB_10008ed9:
  return *puVar3;
}

