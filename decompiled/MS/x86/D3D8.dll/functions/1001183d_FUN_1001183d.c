/*
 * FUN_1001183d at 1001183d
 * byte __thiscall FUN_1001183d(void * this, void * param_1)
 * Address ranges: 1001183d-10011b37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __thiscall FUN_1001183d(void *this,void *param_1)

{
  void *this_00;
  void *this_01;
  char cVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int *extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  undefined1 local_78 [24];
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_30;
  void *local_2c;
  uint local_28;
  uint local_24;
  void *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  char local_9;
  
  this_01 = param_1;
  param_1 = (void *)0x0;
  if (((*(int *)((int)this + 0xa8) == *(int *)((int)this_01 + 0xa8)) &&
      (*(int *)((int)this + 0xb0) == 0)) && (*(int *)((int)this_01 + 0xb0) == 2)) {
    uVar6 = (uint)*(ushort *)((int)this_01 + 0x30);
    uVar4 = (uint)*(ushort *)((int)this + 0x30);
    local_10 = 0;
    if (uVar4 <= uVar6) {
      local_10 = uVar6 - uVar4;
    }
    local_14 = -(uint)(uVar6 < uVar4) & uVar4 - uVar6;
    local_28 = 0;
    local_24 = 0;
    local_20 = (void *)0x0;
    local_1c = 0;
    local_18 = 0;
    param_1 = (void *)0x0;
    FUN_100115e8(this_01,(byte)local_10,&local_1c,&local_18,(uint *)&param_1);
    FUN_100115e8(this,(byte)local_14,&local_28,&local_24,(uint *)&local_20);
    if ((((local_1c != local_28) || (local_18 != local_24)) || (param_1 != local_20)) &&
       ((local_10 != 0 || (local_14 != 0)))) {
      local_14 = 0;
      local_10 = 0;
      FUN_100115e8(this_01,0,&local_1c,&local_18,(uint *)&param_1);
      FUN_100115e8(this,0,&local_28,&local_24,(uint *)&local_20);
    }
    param_1 = (void *)CONCAT13(1,param_1._0_3_);
    FUN_1001103d(&local_48,0,0,0,*(int *)((int)this + 0x98),*(int *)((int)this + 0x9c),
                 *(int *)((int)this + 0xa0));
    piVar3 = FUN_1001103d(local_78,*(int *)((int)this_01 + 0x78),*(int *)((int)this_01 + 0x7c),
                          *(int *)((int)this_01 + 0x80),*(int *)((int)this_01 + 0x84),
                          *(int *)((int)this_01 + 0x88),*(int *)((int)this_01 + 0x8c));
    FUN_100110e0(&local_48,&local_60,piVar3);
    if (*(ushort *)((int)this + 0x30) <= uVar6) {
      uVar6 = (uint)*(ushort *)((int)this + 0x30);
    }
    uVar4 = (1 << ((byte)local_10 & 0x1f)) - 1;
    local_9 = '\0';
    local_24 = 0;
    if (uVar6 != 0) {
      uVar5 = (uint)((local_4c & uVar4) != 0);
      local_1c = (uint)((local_50 & uVar4) != 0);
      local_18 = (uint)((local_54 & uVar4) != 0);
      bVar2 = param_1._3_1_;
      local_30 = uVar5;
      do {
        if (bVar2 == 0) break;
        local_28 = local_10 + local_24;
        local_20 = (void *)(local_14 + local_24);
        bVar2 = (byte)local_28;
        FUN_1001103d(&local_48,local_60 >> (bVar2 & 0x1f),local_5c >> (bVar2 & 0x1f),
                     local_58 >> (bVar2 & 0x1f),((int)local_54 >> (bVar2 & 0x1f)) + local_18,
                     ((int)local_50 >> (bVar2 & 0x1f)) + local_1c,
                     ((int)local_4c >> (bVar2 & 0x1f)) + uVar5);
        uVar4 = FUN_10011085(extraout_ECX);
        if ((char)uVar4 == '\0') {
          this_00 = *(void **)((int)this_01 + local_28 * 4 + 0x38);
          local_2c = *(void **)((int)this + (int)local_20 * 4 + 0x38);
          if (this_00 != (void *)0x0) {
            FUN_10025b2f(this_00,(uint)*(byte *)((int)this_00 + 0x48));
          }
          if (*(int *)(*(int *)((int)local_2c + 0x60) + 0x94) != 0) {
            FUN_10025b2f(local_2c,(uint)*(byte *)((int)local_2c + 0x48));
          }
          cVar1 = FUN_100026cb(*(int *)((int)this + 0xa8));
          if (cVar1 != '\0') {
            local_44 = local_44 & 0xfffffffc;
            local_3c = local_3c + 3 & 0xfffffffc;
            local_48 = local_48 & 0xfffffffc;
            local_38 = local_38 + 3 & 0xfffffffc;
          }
          bVar2 = (**(code **)(**(int **)((int)this + 0x90) + 0x94))
                            (local_20,local_28,*(undefined4 *)((int)this + 0x94),
                             *(undefined4 *)((int)this_01 + 0x94),&local_48,local_48,local_44,
                             local_40);
          bVar2 = param_1._3_1_ & bVar2;
          param_1 = (void *)CONCAT13(bVar2,param_1._0_3_);
          local_9 = '\x01';
          uVar5 = local_30;
        }
        else {
          uVar5 = extraout_EDX;
          bVar2 = param_1._3_1_;
        }
        local_24 = local_24 + 1;
      } while (local_24 < uVar6);
    }
    *(undefined4 *)((int)this_01 + 0x78) = 0;
    *(undefined4 *)((int)this_01 + 0x7c) = 0;
    *(undefined4 *)((int)this_01 + 0x80) = 0;
    *(undefined4 *)((int)this_01 + 0x84) = 0;
    *(undefined4 *)((int)this_01 + 0x88) = 0;
    *(undefined4 *)((int)this_01 + 0x8c) = 0;
    if (local_9 != '\0') {
      FUN_10006998((void *)(-(uint)(*(int *)((int)this + 0x14) != 0) &
                           *(int *)((int)this + 0x14) - 0x58e0U),(int)this);
    }
  }
  return param_1._3_1_;
}

