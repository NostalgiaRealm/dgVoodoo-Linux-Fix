/*
 * FUN_10052d7b at 10052d7b
 * int * __thiscall FUN_10052d7b(void * this, int * param_1, int * param_2, void * param_3, int * param_4, undefined4 * param_5, uint param_6, undefined4 param_7, undefined4 param_8, int param_9)
 * Address ranges: 10052d7b-10052f58
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_10052d7b(void *this,int *param_1,int *param_2,void *param_3,int *param_4,undefined4 *param_5,
            uint param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 local_68 [60];
  uint local_2c;
  uint local_28;
  undefined4 *local_24;
  uint local_20;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  
  piVar7 = param_1;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  if (*(int *)((int)this + 0x8e0) != 0) {
    if (param_9 == 0) {
      iVar4 = (**(code **)(*param_2 + 0x28))(param_2,local_68);
      param_9 = *(int *)(iVar4 + 0x20);
    }
    iVar2 = FUN_10051fd8(param_9);
    local_24 = (undefined4 *)FUN_1005205a(param_9);
    local_14 = (uint)(param_4[4] - param_4[1]) / (uint)local_24;
    local_28 = param_4[3] - *param_4;
    uVar3 = FUN_1005201d(param_9);
    iVar4 = FUN_10051f2d(param_9);
    if (iVar2 != 0) {
      iVar4 = iVar2;
    }
    local_20 = (uint)(iVar4 * extraout_EDX) / uVar3;
    uVar3 = local_20 + 0xff & 0xffffff00;
    local_2c = (param_4[5] - param_4[2]) * uVar3 * local_14;
    if ((param_9 == 0x2c) || (param_9 == 0x2d)) {
      param_9 = 0x2a;
      local_1c = uVar3;
      iVar4 = FUN_10051f2d(0x2a);
      uVar3 = iVar4 * local_28 + 0xff & 0xffffff00;
      local_2c = uVar3 * extraout_EDX_00;
    }
    local_1c = uVar3;
    bVar1 = FUN_10059172(param_3,local_2c,param_1);
    if (bVar1) {
      if ((param_6 == uVar3) && (local_20 == param_6)) {
        local_18 = (undefined4 *)*param_1;
        uVar6 = param_4[2];
        if (uVar6 < (uint)param_4[5]) {
          local_14 = uVar3 * local_14;
          do {
            FUN_1005ce30(local_18,param_5,((param_4[4] - param_4[1]) * local_20) / (uint)local_24);
            local_18 = (undefined4 *)((int)local_18 + local_14);
            uVar6 = uVar6 + 1;
            uVar3 = local_1c;
          } while (uVar6 < (uint)param_4[5]);
        }
      }
      else {
        puVar5 = (undefined4 *)*param_1;
        local_28 = param_4[2];
        local_24 = puVar5;
        if (local_28 < (uint)param_4[5]) {
          do {
            uVar3 = local_1c;
            if (local_14 != 0) {
              local_18 = (undefined4 *)local_14;
              puVar8 = param_5;
              do {
                FUN_1005ce30(puVar5,puVar8,local_20);
                puVar8 = (undefined4 *)((int)puVar8 + param_6);
                puVar5 = (undefined4 *)((int)local_24 + uVar3);
                local_18 = (undefined4 *)((int)local_18 - 1);
                local_24 = puVar5;
              } while (local_18 != (undefined4 *)0x0);
            }
            local_28 = local_28 + 1;
          } while (local_28 < (uint)param_4[5]);
        }
      }
      param_1[6] = local_2c;
      param_1[8] = param_9;
      param_1[7] = uVar3;
    }
  }
  return param_1;
}

