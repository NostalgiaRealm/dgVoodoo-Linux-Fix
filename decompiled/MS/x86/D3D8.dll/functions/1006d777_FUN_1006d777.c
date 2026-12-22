/*
 * FUN_1006d777 at 1006d777
 * undefined __thiscall FUN_1006d777(void * this, int param_1, uint param_2, uint param_3, int param_4, int param_5)
 * Address ranges: 1006d777-1006d9e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1006d777(void *this,int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  float local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  if ((1 < *(uint *)((int)this + 0x28)) && (param_2 != 0)) {
    local_10 = (**(code **)(*(int *)this + 0x20))(0);
    local_18 = (**(code **)(*(int *)this + 0x24))(0);
    local_8 = 0;
    for (uVar7 = 0; uVar7 < *(uint *)((int)this + 0x24); uVar7 = uVar7 + 1) {
      if (((param_2 & 1 << ((byte)uVar7 & 0x1f)) != 0) &&
         (uVar6 = 1, 1 < *(uint *)((int)this + 0x28))) {
        local_c = 0;
        do {
          uVar1 = local_10 >> ((byte)local_c & 0x1f);
          local_20 = 1;
          if (uVar1 != 0) {
            local_20 = uVar1;
          }
          uVar1 = local_18 >> ((byte)local_c & 0x1f);
          local_1c = 1;
          if (uVar1 != 0) {
            local_1c = uVar1;
          }
          uVar2 = local_10 >> ((byte)uVar6 & 0x1f);
          uVar1 = 1;
          if (uVar2 != 0) {
            uVar1 = uVar2;
          }
          uVar3 = local_18 >> ((byte)uVar6 & 0x1f);
          uVar2 = 1;
          if (uVar3 != 0) {
            uVar2 = uVar3;
          }
          if (*(char *)((int)this + 0x3c) == '\0') {
            local_14 = 0.5;
          }
          else {
            local_14 = 1.0;
          }
          iVar4 = param_5;
          if (param_5 == 0) {
            iVar4 = *(int *)((int)this + 0x2c);
          }
          iVar4 = iVar4 * uVar7 + uVar6;
          FUN_100988e9(*(void **)(*(int *)((int)this + 0x44) + 0x161c),&local_28,
                       *(uint *)(param_1 + 0x1c),iVar4);
          uVar3 = param_3;
          if (param_3 == 0xffffffff) {
            uVar3 = *(uint *)(param_1 + 0x18);
          }
          FUN_100988e9(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_24,uVar3,param_4);
          fVar9 = (float)((double)(int)local_1c + (double)(&DAT_100b7190)[-((int)local_1c >> 0x1f)])
          ;
          iVar5 = 0;
          if (*(char *)((int)this + 0x3c) != '\0') {
            iVar5 = 0x100;
          }
          fVar8 = (float)((double)(int)local_20 + (double)(&DAT_100b7190)[-((int)local_20 >> 0x1f)])
          ;
          FUN_10069e8b(*(void **)((int)this + 0xe0),*(int *)((int)this + 0x1c),
                       *(uint *)((int)this + 0x1c),uVar6,iVar4,local_c,uVar7,iVar4 + -1,0.495,
                       0x3efd70a4,
                       (float)((double)(int)uVar1 + (double)(&DAT_100b7190)[-((int)uVar1 >> 0x1f)])
                       + 0.495,(float)((double)(int)uVar2 +
                                      (double)(&DAT_100b7190)[-((int)uVar2 >> 0x1f)]) + 0.495,
                       local_14 / fVar8,local_14 / fVar9,(fVar8 + local_14) / fVar8,
                       (fVar9 + local_14) / fVar9,*(undefined4 *)(param_1 + 0xc),0,
                       *(undefined4 *)(param_1 + 0xc),0,0,&local_28,&local_8,&local_24,&local_8,
                       &local_8,*(undefined4 *)(param_1 + 0x34),0,0,
                       (float *)CONCAT31((int3)((uint)extraout_ECX >> 8),*(char *)((int)this + 0x3c)
                                        ),iVar5 << 8 | 0x80000016,0);
          uVar6 = uVar6 + 1;
          local_c = local_c + 1;
        } while (uVar6 < *(uint *)((int)this + 0x28));
      }
    }
  }
  return;
}

