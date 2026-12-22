/*
 * FUN_100105d3 at 100105d3
 * undefined4 __thiscall FUN_100105d3(void * this, int param_1)
 * Address ranges: 100105d3-100106e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100105d3(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_314;
  undefined1 local_310 [764];
  undefined1 *local_14;
  void *local_10;
  void *local_c;
  uint local_8;
  
  if (*(char *)((int)this + 0x6d) == '\0') {
    uVar6 = in_EAX & 0xffffff00;
  }
  else {
    uVar6 = (uint)*(ushort *)((int)this + 0x30);
    local_10 = this;
    FUN_100aedcc(&local_314,0,0x300);
    local_8 = 0;
    if (*(int *)((int)this + 100) != 0) {
      do {
        uVar7 = 0;
        if (uVar6 != 0) {
          iVar3 = local_8 * uVar6;
          iVar8 = local_8 * 0x40;
          local_14 = local_310 + iVar3 * 8;
          do {
            iVar1 = *(int *)(*(int *)(iVar8 + param_1 + uVar7 * 4) + 4);
            *(undefined4 *)(local_310 + uVar7 * 8 + iVar3 * 8 + -4) = *(undefined4 *)(iVar1 + 0x20);
            *(undefined4 *)(local_14 + uVar7 * 8) = *(undefined4 *)(iVar1 + 0x10);
            uVar7 = uVar7 + 1;
            this = local_10;
          } while (uVar7 < uVar6);
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)((int)this + 100));
      local_c = (void *)0x0;
      do {
        local_8 = 0;
        if (*(short *)((int)this + 0x30) != 0) {
          iVar3 = (int)local_c * 0x40;
          local_10 = local_c;
          do {
            pvVar2 = *(void **)(*(int *)(iVar3 + param_1 + local_8 * 4) + 4);
            FUN_100265c1(pvVar2);
            FUN_10025f5e((undefined4 *)((int)pvVar2 + 0x4c));
            local_8 = local_8 + 1;
          } while (local_8 < *(ushort *)((int)this + 0x30));
        }
        local_c = (void *)((int)local_c + 1);
      } while (local_c < *(void **)((int)this + 100));
    }
    piVar4 = &local_314;
    if (local_314 == 0) {
      piVar4 = (int *)0x0;
    }
    uVar5 = (**(code **)(**(int **)((int)this + 0x44) + 0x48))(piVar4);
    *(undefined1 *)((int)this + 0x6d) = 0;
    uVar6 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar6;
}

