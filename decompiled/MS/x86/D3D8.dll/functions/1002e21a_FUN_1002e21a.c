/*
 * FUN_1002e21a at 1002e21a
 * int __thiscall FUN_1002e21a(void * this, undefined4 param_1, undefined4 param_2, int * param_3)
 * Address ranges: 1002e21a-1002e2d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1002e21a(void *this,undefined4 param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  byte extraout_DL;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_1e4 [119];
  void *local_8;
  
  uVar4 = 0;
  if (*(int *)((int)this + 8) != 0) {
    iVar2 = 0;
    local_8 = this;
    do {
      uVar3 = (uint)*(byte *)((int)this + uVar4 + 0x9c);
      pcVar1 = FUN_1005e1db(CONCAT31((int3)((uint)this >> 8),
                                     *(undefined1 *)((int)this + uVar3 * 8 + 0x19)));
      this = local_8;
      *(char **)((int)local_1e4 + iVar2) = pcVar1;
      *(uint *)((int)local_1e4 + iVar2 + 4) = extraout_DL & 0xf;
      *(undefined4 *)((int)local_1e4 + iVar2 + 8) =
           *(undefined4 *)(&DAT_100b3a6c + (uint)*(byte *)((int)this + uVar3 * 8 + 0x18) * 4);
      *(int *)((int)local_1e4 + iVar2 + 0xc) = (int)*(char *)((int)this + uVar3 * 8 + 0x14);
      uVar4 = uVar4 + 1;
      *(uint *)((int)local_1e4 + iVar2 + 0x10) = (uint)*(byte *)((int)this + uVar3 * 8 + 0x17) << 2;
      *(undefined4 *)((int)local_1e4 + iVar2 + 0x14) = 0;
      *(undefined4 *)((int)local_1e4 + iVar2 + 0x18) = 0;
      iVar2 = iVar2 + 0x1c;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  local_8 = (void *)0x0;
  (**(code **)(*param_3 + 0x2c))(param_3,local_1e4,uVar4,param_1,param_2,&local_8);
  return (int)local_8;
}

