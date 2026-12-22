/*
 * FUN_1009fa18 at 1009fa18
 * undefined FUN_1009fa18(void)
 * Address ranges: 1009fa18-1009fc3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009fa18(undefined8 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint extraout_w9;
  uint uVar6;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  undefined4 uStack_6c;
  int *local_50;
  uint *local_4c;
  undefined8 *local_48;
  
  local_48 = (undefined8 *)(param_2 + 0x26c);
  *(undefined8 *)(param_2 + 0x274) = 0;
  *local_48 = 0;
  *(undefined8 *)(param_2 + 0x284) = 0;
  *(undefined8 *)(param_2 + 0x27c) = 0;
  *(undefined8 *)(param_2 + 0x294) = 0;
  *(undefined8 *)(param_2 + 0x28c) = 0;
  *(undefined4 *)(param_2 + 0x29c) = 0;
  if ((*(char *)(*(int *)(param_2 + 0x10) + 0x48b9) != '\0') && (param_4 == -1)) {
    piVar1 = (int *)(param_2 + 0x60);
    param_4 = *piVar1;
    *(undefined4 *)(param_2 + param_4 * 4 + 0x50) = 0xd;
    *piVar1 = *piVar1 + 1;
  }
  local_4c = (uint *)(param_2 + 0xac);
  local_50 = (int *)(param_2 + 0x14);
  uVar6 = 0;
  iVar2 = param_2 + 0x18;
  do {
    uVar5 = (uint)*(char *)(*local_50 + uVar6);
    if (*(char *)(*local_50 + uVar6) < -1) {
LAB_1009fb04:
      if (-1 < (int)uVar5) {
        if ((int)uVar5 < 1) goto LAB_1009fbe8;
        if (param_4 == -1) {
          param_1 = FUN_10142218(iVar2,4,1);
          uVar3 = (uint)param_1;
        }
        else {
          uVar3 = uVar5 | param_4 << 0xe | 0x420300;
        }
        *(uint *)(param_2 + uVar5 * 4 + 0x26c) = uVar3;
        puVar4 = (uint *)FUN_1009f1c0(param_1,uVar5);
        uStack_84 = *puVar4;
        local_78 = puVar4[3];
        uStack_7c = puVar4[2];
        uStack_8c = *local_4c;
        local_a0 = iVar2;
        uStack_9c = param_3;
        if (*(uint *)(param_2 + 0x21c) == 0) {
          uStack_74 = 0;
          local_88 = 0xe4;
          local_90 = 0xf;
          local_98 = 0x36;
          uStack_94 = extraout_w9;
          local_80 = puVar4[1];
          param_1 = FUN_10143768(&local_a0,0x30);
        }
        else {
          uStack_6c = 0;
          uStack_94 = extraout_w9 | 0x40000000;
          local_90 = 0xf;
          local_98 = 0x36;
          local_80 = 0xe4;
          local_88 = (uint)*(byte *)(param_2 + 0x220);
          uVar5 = uStack_8c;
          uStack_8c = *(uint *)(param_2 + 0x21c) | 0x10000000;
          uVar3 = uStack_84;
          uStack_84 = uVar5;
          uStack_74 = uStack_7c;
          uStack_7c = uVar3;
          local_70 = local_78;
          local_78 = puVar4[1];
          param_1 = FUN_10143768(&local_a0,0x38);
        }
      }
    }
    else {
      if (-1 < (int)uVar5) {
        uVar5 = uVar5 + 2;
        goto LAB_1009fb04;
      }
LAB_1009fbe8:
      param_1 = FUN_10142218(iVar2,4,1);
      *(int *)local_48 = (int)param_1;
      uVar5 = 0;
      if (param_4 != -1) {
        uVar5 = param_4 << 0xe | 0x420300;
      }
      *(uint *)(param_2 + 0x268) = uVar5;
    }
    uVar6 = uVar6 + 1;
    if (0xb < uVar6) {
      return;
    }
  } while( true );
}

