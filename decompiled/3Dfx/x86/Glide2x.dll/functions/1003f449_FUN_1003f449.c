/*
 * FUN_1003f449 at 1003f449
 * int * __thiscall FUN_1003f449(void * this, int * param_1, int * param_2, void * param_3, int * param_4, undefined4 * param_5, uint param_6, int param_7, undefined4 param_8, int param_9)
 * Address ranges: 1003f449-1003f643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_1003f449(void *this,int *param_1,int *param_2,void *param_3,int *param_4,undefined4 *param_5,
            uint param_6,int param_7,undefined4 param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 local_68 [56];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  
  piVar6 = param_1;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  if (*(int *)((int)this + 0x8e0) != 0) {
    if (param_9 == 0) {
      iVar4 = (**(code **)(*param_2 + 0x28))(param_2,local_68);
      param_9 = *(int *)(iVar4 + 0x20);
    }
    iVar2 = FUN_1003c10b(param_9);
    local_28 = FUN_1003c18d(param_9);
    local_14 = (uint)(param_4[4] - param_4[1]) / local_28;
    local_2c = param_4[3] - *param_4;
    uVar3 = FUN_1003c150(param_9);
    iVar4 = FUN_1003c062(param_9);
    if (iVar2 != 0) {
      iVar4 = iVar2;
    }
    local_24 = (uint)(iVar4 * extraout_EDX) / uVar3;
    uVar3 = local_24 + 0xff & 0xffffff00;
    local_30 = (param_4[5] - param_4[2]) * uVar3 * local_14;
    if ((param_9 == 0x2c) || (param_9 == 0x2d)) {
      param_9 = 0x2a;
      local_20 = uVar3;
      iVar4 = FUN_1003c062(0x2a);
      uVar3 = iVar4 * local_2c + 0xff & 0xffffff00;
      local_30 = uVar3 * extraout_EDX_00;
    }
    local_20 = uVar3;
    bVar1 = FUN_1004a82b(param_3,local_30,param_1);
    if (bVar1) {
      if ((param_6 == uVar3) && (local_24 == param_6)) {
        local_1c = (undefined4 *)*param_1;
        local_18 = param_5;
        uVar5 = param_4[2];
        if (uVar5 < (uint)param_4[5]) {
          local_14 = uVar3 * local_14;
          do {
            FUN_10050b00(local_1c,local_18,((param_4[4] - param_4[1]) * local_24) / local_28);
            local_18 = (undefined4 *)((int)local_18 + param_7);
            local_1c = (undefined4 *)((int)local_1c + local_14);
            uVar5 = uVar5 + 1;
            uVar3 = local_20;
          } while (uVar5 < (uint)param_4[5]);
        }
      }
      else {
        local_1c = (undefined4 *)*param_1;
        local_2c = param_4[2];
        local_18 = param_5;
        if (local_2c < (uint)param_4[5]) {
          do {
            uVar3 = local_20;
            if (local_14 != 0) {
              local_28 = local_14;
              puVar7 = local_18;
              do {
                FUN_10050b00(local_1c,puVar7,local_24);
                puVar7 = (undefined4 *)((int)puVar7 + param_6);
                local_1c = (undefined4 *)((int)local_1c + uVar3);
                local_28 = local_28 - 1;
              } while (local_28 != 0);
            }
            local_18 = (undefined4 *)((int)local_18 + param_7);
            local_2c = local_2c + 1;
          } while (local_2c < (uint)param_4[5]);
        }
      }
      param_1[6] = local_30;
      param_1[8] = param_9;
      param_1[7] = uVar3;
    }
  }
  return param_1;
}

