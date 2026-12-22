/*
 * FUN_10067e75 at 10067e75
 * undefined4 __stdcall FUN_10067e75(void * param_1, int * param_2)
 * Address ranges: 10067e75-10067ff0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10067e75(void *param_1,int *param_2)

{
  char cVar1;
  uint3 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte bVar8;
  int extraout_ECX;
  undefined2 uVar9;
  int iVar7;
  int extraout_ECX_00;
  uint uVar10;
  uint uVar11;
  int local_7c [16];
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar11 = 0;
  local_34 = 0x4e47534f;
  local_30 = 0;
  local_2c = 0;
  local_28 = 8;
  FUN_10036a6e(&local_24,0x210);
  FUN_100c4926(&local_24,&local_34,0x10);
  FUN_100d150c(local_7c,0,0x40);
  local_c = 0;
  iVar7 = extraout_ECX;
  do {
    uVar3 = local_c;
    cVar1 = *(char *)(param_2[4] + 0x10 + local_c);
    uVar9 = (undefined2)((uint)iVar7 >> 0x10);
    uVar2 = CONCAT21(uVar9,cVar1);
    iVar7 = (uint)uVar2 << 8;
    if (cVar1 != '\0') {
      bVar8 = *(byte *)(param_2[4] + local_c);
      iVar7 = CONCAT31(uVar2,bVar8);
      if (bVar8 != 0xff) {
        local_8 = *param_2;
        uVar10 = 0xffffffff;
        local_14 = bVar8 & 0xf;
        uVar4 = 0;
        local_10 = *(uint *)(local_8 + 8);
        if (local_10 == 0) {
LAB_10067f20:
          if (uVar10 != 0xffffffff) {
            uVar4 = CONCAT22(uVar9,CONCAT11(cVar1,bVar8)) & 0xffff0fff;
            local_2c = uVar11 & 0xff;
            bVar8 = ~(byte)(uVar4 >> 8);
            local_34 = 0;
            local_30 = 3;
            local_28 = (uint)CONCAT11(bVar8,0xf);
            local_38 = local_14;
            pbVar5 = (byte *)FUN_10073b67(CONCAT22((short)(uVar4 >> 0x10),
                                                   CONCAT11(bVar8,(char)uVar4)));
            local_3c = FUN_100c49b7(local_7c,pbVar5);
            uVar11 = uVar11 + 1;
            FUN_100c4926(&local_24,&local_3c,0x18);
            iVar7 = extraout_ECX_00;
          }
        }
        else {
          do {
            uVar10 = (uint)*(byte *)(local_8 + 0x214 + uVar4);
            if (*(byte *)(local_8 + 0x19 + uVar10 * 8) == bVar8) goto LAB_10067f20;
            uVar4 = uVar4 + 1;
          } while (uVar4 < local_10);
        }
      }
    }
    local_c = uVar3 + 1;
    if (0xf < local_c) {
      if (*(char *)((int)param_2 + 0x52e) != '\0') {
        local_2c = uVar11 & 0xff;
        local_38 = 0;
        local_34 = 0;
        local_30 = 3;
        local_28 = 0xf80f;
        local_3c = FUN_100c49b7(local_7c,(byte *)"NFACT");
        uVar11 = uVar11 + 1;
        FUN_100c4926(&local_24,&local_3c,0x18);
      }
      FUN_100c4af5((int *)&local_24,uVar11,local_7c);
      FUN_100c4926(param_1,local_24,local_20 - (int)local_24);
      uVar6 = thunk_FUN_100d0aac(local_24);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  } while( true );
}

