/*
 * FUN_1001a5c4 at 1001a5c4
 * uint __fastcall FUN_1001a5c4(int param_1)
 * Address ranges: 1001a5c4-1001a7ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001a5c4(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_8c [2];
  undefined8 local_84;
  uint local_7c;
  undefined4 local_78;
  uint local_74;
  undefined2 local_70;
  undefined2 local_6e;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_14;
  uint local_c;
  uint local_8;
  
  uVar2 = FUN_10051baf(*(void **)(*(int *)(param_1 + 0xd4) + 0x1618),3);
  *(uint *)(param_1 + 200) = uVar2;
  uVar6 = 0;
  if (uVar2 != 0xffffffff) {
    uVar2 = 0;
    local_c = 1;
    do {
      uVar6 = local_c;
      local_34 = 0x1c;
      local_30 = 4;
      local_2c = 0x1688;
      local_14 = 0;
      local_20 = 0xffffffff;
      local_24 = 0;
      local_18 = 0;
      local_8c[0] = 3;
      if (uVar2 == 1) {
        local_8 = 6;
        local_30 = 9;
      }
      else {
        local_8 = local_c;
        if (uVar2 == 2) {
          local_8c[0] = 4;
          local_30 = 8;
        }
      }
      local_1c = 0;
      local_70 = (undefined2)local_8;
      local_78 = 0;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_84 = 0;
      local_6e = (undefined2)local_c;
      local_6c = 0x1c;
      local_7c = local_c;
      local_74 = local_c;
      local_68 = local_c;
      iVar3 = FUN_1005217e((void *)(*(int *)(param_1 + 0xcc) + 0x520),*(int *)(param_1 + 0xd0),
                           local_8c);
      *(int *)(param_1 + 0xbc + uVar2 * 4) = iVar3;
      if (iVar3 == 0) goto joined_r0x1001a772;
      uVar5 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = uVar6;
      local_3c = uVar6;
      local_38 = uVar6;
      do {
        FUN_100530ee(*(int **)(param_1 + 0xbc + uVar2 * 4),uVar5,
                     (void *)(*(int *)(param_1 + 0xd4) + 0x1470),&local_4c,
                     (undefined4 *)&DAT_1006225c,0);
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_8);
      piVar4 = FUN_10051ef8(*(void **)(*(int *)(param_1 + 0xd4) + 0x1618),&local_50,
                            *(uint *)(param_1 + 200),uVar2);
      piVar1 = *(int **)(*(int *)(param_1 + 0xcc) + 0x520 + *(int *)(param_1 + 0xd0) * 0x18);
      (**(code **)(*piVar1 + 0x48))
                (piVar1,*(undefined4 *)(param_1 + 0xbc + uVar2 * 4),&local_34,*piVar4);
      uVar2 = uVar2 + 1;
      uVar6 = local_c;
    } while (uVar2 < 3);
  }
LAB_1001a7ae:
  uVar2 = FUN_100524ed((void *)(*(int *)(*(int *)(param_1 + 0xd4) + 0x134c) + 4),'\0');
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar6);
joined_r0x1001a772:
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    piVar1 = *(int **)(param_1 + 0xb8 + uVar2 * 4);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  FUN_10051cec(*(void **)(*(int *)(param_1 + 0xd4) + 0x1618),*(uint *)(param_1 + 200),3,(int *)0x0,0
               ,0);
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  uVar6 = 0;
  goto LAB_1001a7ae;
}

