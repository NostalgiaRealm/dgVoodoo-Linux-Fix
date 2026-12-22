/*
 * FUN_1010b780 at 1010b780
 * undefined FUN_1010b780(void)
 * Address ranges: 1010b780-1010b8ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010b780(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_100 [64];
  
  if (param_3 < 0) {
    local_100[0] = *param_4;
    param_4 = param_4 + 1;
  }
  uVar4 = (uint)(param_3 < 0);
  uVar6 = 0xffffffff;
  puVar2 = (uint *)*param_4;
  while (puVar2 != (uint *)0x0) {
    param_4 = param_4 + 1;
    if (puVar2 != (uint *)0xffffffff) {
      if (((uint)puVar2 & 0xffff0000) == 0) {
        uVar6 = (uint)puVar2 & 0xffff;
      }
      else {
        uVar3 = *puVar2;
        uVar5 = uVar4;
        if (uVar3 != 0) {
          local_100[uVar4] = uVar3;
          uVar5 = uVar4 + 1;
          if (uVar3 != 0xffffffff) {
            if (uVar6 == 0xffffffff) {
              uVar6 = (uint)(byte)puVar2[1];
            }
            local_100[uVar5] = uVar6;
            local_100[uVar4 + 2] = puVar2[4];
            local_100[uVar4 + 3] = puVar2[5];
            local_100[uVar4 + 4] = puVar2[6];
            uVar5 = uVar4 + 6;
            local_100[uVar4 + 5] = puVar2[7];
            if ((uVar3 >> 0x1e & 1) != 0) {
              puVar1 = local_100 + uVar5;
              uVar5 = uVar4 + 8;
              *puVar1 = puVar2[8];
              local_100[uVar4 + 7] = (uint)(byte)puVar2[9];
            }
          }
        }
        uVar6 = 0xffffffff;
        uVar4 = uVar5;
      }
    }
    puVar2 = (uint *)*param_4;
  }
  local_100[uVar4] = 0;
  FUN_1010aa90(param_1,param_2,param_3,local_100);
  return;
}

