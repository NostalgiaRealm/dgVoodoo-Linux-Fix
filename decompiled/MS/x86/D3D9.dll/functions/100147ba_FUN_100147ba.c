/*
 * FUN_100147ba at 100147ba
 * undefined __thiscall FUN_100147ba(void * this, int param_1)
 * Address ranges: 100147ba-10014845
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100147ba(void *this,int param_1)

{
  void *pvVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  uVar3 = FUN_100146e9(this,param_1);
  if (((char)uVar3 == '\0') && (local_c = 0, *(int *)((int)this + 100) != 0)) {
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
          uVar4 = 1;
          if ((*(uint *)((int)this + 0x54) & 0x400) == 0) {
            uVar4 = (uint)*(ushort *)((int)this + 0x30);
          }
        } while (local_8 < uVar4);
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)((int)this + 100));
  }
  *(undefined1 *)((int)this + 0x32) = 0;
  return;
}

