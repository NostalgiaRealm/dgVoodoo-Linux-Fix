/*
 * FUN_100146e9 at 100146e9
 * undefined4 __thiscall FUN_100146e9(void * this, int param_1)
 * Address ranges: 100146e9-100147b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100146e9(void *this,int param_1)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_314;
  undefined1 local_310 [764];
  void *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  uint local_8;
  
  if (*(char *)((int)this + 0x6d) == '\0') {
    uVar4 = in_EAX & 0xffffff00;
  }
  else {
    uVar4 = 1;
    if ((*(uint *)((int)this + 0x54) & 0x400) == 0) {
      uVar4 = (uint)*(ushort *)((int)this + 0x30);
    }
    local_14 = this;
    FUN_100d150c(&local_314,0,0x300);
    for (local_8 = 0; local_8 < *(uint *)((int)this + 100); local_8 = local_8 + 1) {
      uVar7 = 0;
      if (uVar4 != 0) {
        iVar2 = local_8 * uVar4;
        iVar6 = local_8 * 0x40;
        local_10 = local_310 + iVar2 * 8;
        local_c = local_310 + iVar2 * 8 + -4;
        do {
          iVar1 = *(int *)(*(int *)(iVar6 + param_1 + uVar7 * 4) + 4);
          *(undefined4 *)(local_310 + iVar2 * 8 + -4 + uVar7 * 8) = *(undefined4 *)(iVar1 + 0x20);
          *(undefined4 *)(local_10 + uVar7 * 8) = *(undefined4 *)(iVar1 + 0x10);
          uVar7 = uVar7 + 1;
          this = local_14;
        } while (uVar7 < uVar4);
      }
    }
    FUN_1001466d(this,param_1);
    piVar5 = &local_314;
    if (local_314 == 0) {
      piVar5 = (int *)0x0;
    }
    uVar3 = (**(code **)(**(int **)((int)this + 0x44) + 0x48))(piVar5);
    *(undefined1 *)((int)this + 0x6d) = 0;
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar4;
}

