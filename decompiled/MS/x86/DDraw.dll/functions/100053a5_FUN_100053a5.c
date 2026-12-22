/*
 * FUN_100053a5 at 100053a5
 * undefined4 __thiscall FUN_100053a5(void * this, uint param_1)
 * Address ranges: 100053a5-1000550f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100053a5(void *this,uint param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint in_EAX;
  uint uVar3;
  byte bVar4;
  int iVar5;
  DWORD DVar6;
  uint uVar7;
  uint local_20 [3];
  int local_14;
  uint local_10;
  uint local_c [2];
  
  if ((*(byte *)((int)this + 0x34) & 1) == 0) {
    return in_EAX & 0xffffff00;
  }
  DVar6 = 0;
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_100052c6((int)this);
    (**(code **)(*(int *)this + 0xc))();
    uVar1 = *(undefined4 *)((int)this + 0x20);
    if (*(char *)((int)this + 0x1f) == '\0') {
      if ((char)param_1 == '\0') {
        local_20[0] = 0;
        local_20[1] = 0;
        local_20[2] = FUN_1000500b((int)this);
        local_14 = *(ushort *)((int)this + 0xe) - 1;
        (**(code **)(*(int *)this + 0x1c))(local_20);
      }
      else {
        local_c[0] = 0;
        param_1 = 0;
        cVar2 = (**(code **)(*(int *)this + 0x28))(local_c,&param_1);
        if (cVar2 != '\0') {
          (**(code **)(*(int *)this + 0x14))
                    (uVar1,local_c[0],*(undefined2 *)((int)this + 8),*(undefined2 *)((int)this + 10)
                     ,*(undefined4 *)((int)this + 0x10),param_1);
          (**(code **)(*(int *)this + 0x2c))();
        }
      }
    }
    else {
      (**(code **)(*(int *)this + 0x24))();
    }
    DVar6 = 0;
    uVar7 = 0;
  }
  else {
    (**(code **)(*(int *)this + 0xc))();
    uVar3 = 0;
    uVar7 = 0;
    param_1 = 0x80;
    local_c[0] = 0;
    if (*(int *)((int)this + 0x2c) == 0) goto LAB_100054ff;
    do {
      iVar5 = *(int *)((int)this + 0x24);
      bVar4 = (byte)param_1;
      local_10 = local_c[0];
      if ((*(byte *)(local_c[0] + iVar5) & bVar4) == 0) {
        if (uVar7 != DVar6) {
          FUN_100055a6(this,local_20,uVar7,DVar6);
          (**(code **)(*(int *)this + 0x1c))(local_20);
          FUN_1000521e(this,uVar7,DVar6);
          iVar5 = *(int *)((int)this + 0x24);
          bVar4 = (byte)param_1;
          uVar7 = DVar6;
        }
        uVar7 = uVar7 + 1;
      }
      *(byte *)(iVar5 + local_c[0]) = *(byte *)(iVar5 + local_c[0]) & ~bVar4;
      DVar6 = DVar6 + 1;
      bVar4 = (byte)param_1 >> 1;
      local_c[0] = local_10 + 1;
      if (bVar4 != 0) {
        local_c[0] = local_10;
      }
      uVar3 = 0x80;
      if (bVar4 != 0) {
        uVar3 = (uint)bVar4;
      }
      param_1 = uVar3;
    } while (local_c[0] < *(uint *)((int)this + 0x2c));
    if (uVar7 == DVar6) goto LAB_100054ff;
    FUN_100055a6(this,local_20,uVar7,DVar6);
    (**(code **)(*(int *)this + 0x1c))(local_20);
  }
  uVar3 = FUN_1000521e(this,uVar7,DVar6);
LAB_100054ff:
  *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) & 0xfffffffe;
  return CONCAT31((int3)(uVar3 >> 8),1);
}

