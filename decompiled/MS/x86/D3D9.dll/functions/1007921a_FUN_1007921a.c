/*
 * FUN_1007921a at 1007921a
 * uint __thiscall FUN_1007921a(void * this, int param_1, uint param_2, uint param_3, int param_4)
 * Address ranges: 1007921a-1007953f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1007921a(void *this,int param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined4 in_EAX;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  undefined1 local_bc [16];
  undefined4 local_ac;
  int local_90 [5];
  int local_7c [6];
  undefined1 local_64 [12];
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  float local_28;
  float local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar5 = 1;
  if ((1 < *(uint *)((int)this + 0x28)) && (param_3 != 0)) {
    FUN_10077b31(local_64,*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(*(int **)(param_1 + 0xc),local_bc);
    if (param_2 == 0) {
      piVar2 = *(int **)(param_1 + 0x14);
    }
    else {
      piVar2 = *(int **)(param_2 + 0x14);
    }
    (**(code **)(*piVar2 + 0x20))(piVar2,local_7c);
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x18) + 0x20))
              ((int *)**(undefined4 **)(param_1 + 0x18),local_90);
    uVar3 = (**(code **)(*(int *)this + 0x20))(0);
    local_c = uVar3;
    local_10 = (**(code **)(*(int *)this + 0x24))(0);
    in_EAX = FUN_10077f04(uVar3,local_10,1,1,1,local_ac,local_7c[0],local_90[0],0,0,0x28,0,0,0,'\0',
                          '\0');
    if ((char)in_EAX == '\0') {
      uVar5 = 0;
    }
    else {
      for (uVar3 = 0; uVar3 < *(uint *)((int)this + 0x24); uVar3 = uVar3 + 1) {
        if (((param_3 & 1 << ((byte)uVar3 & 0x1f)) != 0) &&
           (param_2 = 1, 1 < *(uint *)((int)this + 0x28))) {
          local_18 = uVar3 * param_4;
          local_1c = local_18 * 0x1c;
          local_24 = (float)((double)(int)local_10 +
                            (double)(&DAT_100dac40)[-((int)local_10 >> 0x1f)]);
          local_28 = (float)((double)(int)local_c + (double)(&DAT_100dac40)[-((int)local_c >> 0x1f)]
                            );
          do {
            bVar1 = (byte)param_2;
            uVar4 = local_c >> (bVar1 - 1 & 0x1f);
            local_30 = 1;
            local_38 = uVar5;
            if (uVar4 != 0) {
              local_38 = uVar4;
            }
            uVar4 = local_10 >> (bVar1 - 1 & 0x1f);
            local_34 = uVar5;
            if (uVar4 != 0) {
              local_34 = uVar4;
            }
            local_44 = 0;
            local_40 = 0;
            local_3c = 0;
            local_8 = *(int *)((int)this + 0xb8);
            if (local_8 == 0) {
              local_8 = *(int *)((int)this + 0x54);
            }
            piVar2 = *(int **)(*(int *)((int)this + 0x44) + 4);
            local_20 = local_34;
            local_14 = local_38;
            (**(code **)(*piVar2 + 0xb8))
                      (piVar2,local_58,0,0,0,0,local_8,local_18 + (param_2 - 1),&local_44);
            uVar4 = local_c >> (bVar1 & 0x1f);
            local_2c = uVar5;
            if (uVar4 != 0) {
              local_2c = uVar4;
            }
            uVar4 = local_10 >> (bVar1 & 0x1f);
            local_8 = uVar5;
            if (uVar4 != 0) {
              local_8 = uVar4;
            }
            if (*(char *)((int)this + 0x3c) == '\0') {
              fVar6 = 0.5;
            }
            else {
              fVar6 = 1.0;
            }
            FUN_10077653(*(void **)((int)this + 0xa8),*(int *)((int)this + 0x1c),
                         *(uint *)((int)this + 0x1c),param_2,uVar3,0,0,0.495,0x3efd70a4,
                         (float)((double)(int)local_2c +
                                (double)(&DAT_100dac40)[-((int)local_2c >> 0x1f)]) + 0.495,
                         (float)((double)(int)local_8 +
                                (double)(&DAT_100dac40)[-((int)local_8 >> 0x1f)]) + 0.495,
                         fVar6 / local_28,fVar6 / local_24,
                         ((float)((double)(int)local_14 +
                                 (double)(&DAT_100dac40)[-((int)local_14 >> 0x1f)]) + fVar6) /
                         local_28,((float)((double)(int)local_20 +
                                          (double)(&DAT_100dac40)[-((int)local_20 >> 0x1f)]) + fVar6
                                  ) / local_24,*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 0x1c + local_1c),0,
                         local_58,local_50,0,0,0,*(char *)((int)this + 0x3c),0x80000016,0);
            param_2 = param_2 + 1;
          } while (param_2 < *(uint *)((int)this + 0x28));
        }
      }
      in_EAX = FUN_100780b7(local_64,1,1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),(char)uVar5);
}

