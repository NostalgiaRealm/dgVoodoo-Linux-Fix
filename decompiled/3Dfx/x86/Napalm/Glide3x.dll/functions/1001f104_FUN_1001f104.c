/*
 * FUN_1001f104 at 1001f104
 * undefined __thiscall FUN_1001f104(void * this, byte param_1, byte param_2)
 * Address ranges: 1001f104-1001f147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001f104(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001ef7b(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1000ceea(*(int *)((int)this + 0x1e8));
    FUN_1001ef3c((int)this);
    FUN_1001ee8f(this,param_1,param_2);
    FUN_1000cf9a(*(int *)((int)this + 0x1e8));
  }
  return;
}

