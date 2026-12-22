/*
 * FUN_10070d9c at 10070d9c
 * undefined1 __stdcall FUN_10070d9c(void * param_1, int * param_2)
 * Address ranges: 10070d9c-10070f35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10070d9c(void *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  byte *pbVar6;
  char extraout_DL;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int local_84 [17];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  uVar8 = 0;
  local_5 = 1;
  local_38 = 0x4e475349;
  local_34 = 0;
  local_30 = 0;
  local_2c = 8;
  FUN_10036a6e(&local_28,0x210);
  FUN_100c4926(&local_28,&local_38,0x10);
  FUN_100d150c(local_84,0,0x40);
  iVar9 = 0;
  local_c = 0;
  do {
    if ((*(char *)(param_2[4] + 0x10 + uVar8) != '\0') &&
       (bVar1 = *(byte *)(param_2[4] + uVar8), bVar1 != 0xff)) {
      local_10 = *param_2;
      uVar10 = 0xffffffff;
      local_18 = bVar1 & 0xf;
      uVar5 = 0;
      local_14 = *(uint *)(local_10 + 8);
      iVar9 = local_10;
      if (local_14 != 0) {
        do {
          uVar7 = (uint)*(byte *)(iVar9 + 0x214 + uVar5);
          if (*(byte *)(local_10 + 0x19 + uVar7 * 8) == bVar1) {
            iVar9 = *param_2;
            uVar10 = uVar7;
            break;
          }
          iVar9 = *param_2;
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_14);
      }
      if (uVar10 == 0xffffffff) {
        *(undefined1 *)(uVar8 + 0xda + (int)param_2) = 0xff;
        *(undefined1 *)(uVar8 + 0xca + (int)param_2) = 0xff;
        iVar9 = local_c;
      }
      else {
        cVar2 = *(char *)(iVar9 + 0x1a + uVar10 * 8);
        local_38 = 0;
        *(undefined1 *)(uVar8 + 0xca + (int)param_2) = *(undefined1 *)(*param_2 + 0x18 + uVar10 * 8)
        ;
        local_30 = uVar8 & 0xff;
        *(char *)(uVar8 + 0xda + (int)param_2) = cVar2;
        local_3c = local_18;
        uVar3 = FUN_10068f15(cVar2,&local_34);
        if ((extraout_DL == '\x05') || (extraout_DL == '\x06')) {
          uVar4 = 1;
        }
        else {
          uVar4 = *(undefined1 *)(uVar8 + 0x10 + param_2[4]);
        }
        local_2c = (uint)CONCAT11(uVar4,uVar3);
        pbVar6 = (byte *)FUN_10073b67(CONCAT31((int3)((uint)param_2[4] >> 8),
                                               *(undefined1 *)(uVar8 + param_2[4])));
        local_40 = FUN_100c49b7(local_84,pbVar6);
        local_5 = (char)local_2c != '\0';
        iVar9 = local_c + 1;
        local_c = iVar9;
        FUN_100c4926(&local_28,&local_40,0x18);
      }
    }
    uVar8 = uVar8 + 1;
    if (0xf < uVar8) {
      FUN_100c4af5((int *)&local_28,iVar9,local_84);
      FUN_100c4926(param_1,local_28,local_24 - (int)local_28);
      thunk_FUN_100d0aac(local_28);
      return local_5;
    }
  } while( true );
}

