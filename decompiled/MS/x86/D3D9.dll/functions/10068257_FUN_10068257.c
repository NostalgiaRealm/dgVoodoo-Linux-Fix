/*
 * FUN_10068257 at 10068257
 * undefined4 __stdcall FUN_10068257(void * param_1, int * param_2)
 * Address ranges: 10068257-10068422
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10068257(void *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint3 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 uVar10;
  uint extraout_ECX;
  uint uVar11;
  uint uVar12;
  int local_84 [16];
  uint local_44;
  uint local_40;
  undefined4 *local_3c;
  int local_38;
  uint local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  char local_6;
  byte local_5;
  
  uVar11 = 0;
  local_18 = 0x4e475349;
  local_14 = 0;
  local_10 = 0;
  local_c = 8;
  FUN_10036a6e(&local_3c,0x210);
  FUN_100c4926(&local_3c,&local_18,0x10);
  FUN_100d150c(local_84,0,0x40);
  uVar12 = 0xffffffff;
  local_5 = 0x30;
  uVar9 = param_2[0x144] & 0x200;
  local_6 = uVar9 != 0;
  local_24 = 0;
  do {
    uVar5 = local_24;
    iVar3 = param_2[4];
    cVar1 = *(char *)(iVar3 + 0x10 + local_24);
    uVar10 = (undefined2)(uVar9 >> 0x10);
    uVar4 = CONCAT21(uVar10,cVar1);
    uVar9 = (uint)uVar4 << 8;
    if (cVar1 == '\0') {
LAB_10068384:
      uVar9 = CONCAT31((int3)(uVar9 >> 8),local_5);
      if (*(byte *)(iVar3 + local_24) == local_5) {
        uVar12 = local_24;
      }
    }
    else {
      bVar2 = *(byte *)(iVar3 + local_24);
      uVar9 = CONCAT31(uVar4,bVar2);
      if (bVar2 == 0xff) goto LAB_10068384;
      if (bVar2 == local_5) {
        uVar12 = local_24;
      }
      local_2c = 0xffffffff;
      local_28 = *param_2;
      local_44 = bVar2 & 0xf;
      uVar6 = 0;
      local_40 = *(uint *)(local_28 + 8);
      if (local_40 == 0) {
LAB_10068333:
        if (local_2c != 0xffffffff) {
          uVar9 = CONCAT22(uVar10,CONCAT11(cVar1,bVar2)) & 0xffff0fff;
          local_10 = uVar11 & 0xff;
          local_18 = 0;
          local_14 = 3;
          local_c = (uint)CONCAT11((char)(uVar9 >> 8),0xf);
          local_1c = local_44;
          pbVar7 = (byte *)FUN_10073b67(uVar9);
          local_20 = FUN_100c49b7(local_84,pbVar7);
          uVar11 = uVar11 + 1;
          FUN_100c4926(&local_3c,&local_20,0x18);
          uVar9 = extraout_ECX;
        }
      }
      else {
        do {
          local_2c = (uint)*(byte *)(local_28 + 0x214 + uVar6);
          if (*(byte *)(local_28 + 0x19 + local_2c * 8) == bVar2) goto LAB_10068333;
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_40);
      }
    }
    local_24 = uVar5 + 1;
    if (0xf < local_24) {
      param_2[0x146] = -1;
      if ((uVar12 != 0xffffffff) && (local_6 != '\0')) {
        local_10 = uVar11 & 0xff;
        local_1c = 0;
        local_18 = 0;
        local_14 = 3;
        local_c = 0x70f;
        param_2[0x146] = uVar11;
        local_20 = FUN_100c49b7(local_84,(byte *)"NFACT");
        FUN_100c4926(&local_3c,&local_20,0x18);
        uVar11 = uVar11 + 1;
      }
      FUN_100c4af5((int *)&local_3c,uVar11,local_84);
      FUN_100c4926(param_1,local_3c,local_38 - (int)local_3c);
      uVar8 = thunk_FUN_100d0aac(local_3c);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
  } while( true );
}

