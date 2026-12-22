/*
 * FUN_1001466d at 1001466d
 * undefined __thiscall FUN_1001466d(void * this, int param_1)
 * Address ranges: 1001466d-100146e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001466d(void *this,int param_1)

{
  void *pvVar1;
  short sVar2;
  uint uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  if (*(int *)((int)this + 100) != 0) {
    do {
      sVar2 = 1;
      if ((*(uint *)((int)this + 0x54) & 0x400) == 0) {
        sVar2 = *(short *)((int)this + 0x30);
      }
      local_8 = 0;
      if (sVar2 != 0) {
        do {
          pvVar1 = *(void **)(*(int *)(local_c * 0x40 + param_1 + local_8 * 4) + 4);
          FUN_1002dfd1(pvVar1);
          FUN_1002d87b((undefined4 *)((int)pvVar1 + 0x4c));
          local_8 = local_8 + 1;
          uVar3 = 1;
          if ((*(uint *)((int)this + 0x54) & 0x400) == 0) {
            uVar3 = (uint)*(ushort *)((int)this + 0x30);
          }
        } while (local_8 < uVar3);
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)((int)this + 100));
  }
  return;
}

