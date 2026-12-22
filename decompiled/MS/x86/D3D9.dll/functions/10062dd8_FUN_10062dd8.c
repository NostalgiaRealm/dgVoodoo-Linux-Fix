/*
 * FUN_10062dd8 at 10062dd8
 * int __thiscall FUN_10062dd8(void * this, undefined1 param_1)
 * Address ranges: 10062dd8-10062e19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10062dd8(void *this,undefined1 param_1)

{
  uint *puVar1;
  uint uVar2;
  
  if (**(int **)this == 0) {
    uVar2 = FUN_100c3a43(*(int *)((int)this + 4),4,'\x01');
    puVar1 = *(uint **)this;
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = param_1;
    puVar1[4] = 0xffffffff;
    puVar1[7] = 0xffffffff;
    puVar1[6] = 0xffffffff;
    puVar1[5] = 0xffffffff;
  }
  *(undefined1 *)(*(int *)this + 4) = param_1;
  return *(int *)this;
}

