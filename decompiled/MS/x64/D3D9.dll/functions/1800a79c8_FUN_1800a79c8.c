/*
 * FUN_1800a79c8 at 1800a79c8
 * undefined __fastcall FUN_1800a79c8(longlong * param_1, uint * param_2)
 * Address ranges: 1800a79c8-1800a7fdc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a79c8(longlong *param_1,uint *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint local_res10;
  byte *local_res18;
  byte *local_res20;
  byte *local_68;
  byte *local_60;
  longlong local_58;
  byte *local_50;
  
  uVar5 = *param_2 >> 4 & 7;
  bVar7 = 1;
  if (uVar5 == 0) {
    local_res10 = 2;
    local_res18 = &DAT_1800fc5bc;
    lVar6 = 0x81;
    local_58 = 0x82;
    local_res20 = &DAT_1800fc5bf;
    uVar11 = 0x110200;
    local_68 = &DAT_1800fc5be;
    local_60 = &DAT_1800fc5c4;
    local_50 = &DAT_1800fc5c7;
    pbVar2 = &DAT_1800fc5c6;
  }
  else {
    local_58 = 0x84;
    lVar6 = 0x83;
    bVar7 = 0xf;
    uVar11 = 0x410200;
    if (uVar5 == 1) {
      local_res10 = 0;
    }
    else if (uVar5 == 2) {
      local_res10 = 1;
    }
    else {
      local_res10 = 0;
    }
    local_60 = &DAT_1800fc5d4;
    local_68 = &DAT_1800fc5ce;
    local_res20 = &DAT_1800fc5cf;
    local_res18 = &DAT_1800fc5cc;
    local_50 = &DAT_1800fc5d7;
    pbVar2 = &DAT_1800fc5d6;
  }
  if (((*param_2 & 0xa000) == 0) &&
     ((((*param_2 & 0x70) != 0 || ((*param_2 & 0x20180) == 0x20000)) && ((*param_2 & 0x200) == 0))))
  {
    *(byte *)(lVar6 + (longlong)param_2) = *(byte *)(lVar6 + (longlong)param_2) | bVar7;
  }
  else {
    uVar11 = 0;
  }
  uVar5 = *param_2;
  uVar8 = 2;
  if (((uVar5 & 0xa000) == 0) && (((uVar5 & 0x70) != 0 || ((uVar5 & 0x20180) == 0x20000)))) {
LAB_1800a7bbf:
    uVar4 = uVar5 >> 4 & 7;
    if ((uVar4 != 0) && ((uVar4 == 1 || (uVar8 = 1, uVar4 != 2)))) goto LAB_1800a7bb5;
  }
  else {
    uVar4 = uVar5 & 0xf;
    if ((uVar4 == 0) || (((uVar4 == 1 || (uVar4 == 2)) || ((uVar4 == 3 || (uVar4 == 4)))))) {
LAB_1800a7baf:
      if ((uVar5 >> 0xd & 1) == 0) {
        if ((uVar5 >> 0xf & 1) == 0) goto LAB_1800a7bbf;
        goto LAB_1800a7bd3;
      }
    }
    else {
      if (uVar4 == 5) goto LAB_1800a7bbf;
      if ((uVar4 == 6) || (uVar4 == 7)) goto LAB_1800a7baf;
    }
LAB_1800a7bb5:
    uVar8 = 0;
  }
LAB_1800a7bd3:
  bVar7 = (byte)(uVar5 >> 0xe);
  uVar4 = uVar5 & 0xf;
  if (((((uVar4 == 0) || (uVar4 == 1)) || (uVar4 == 2)) || ((uVar4 == 3 || (uVar4 == 4)))) ||
     ((uVar4 == 5 &&
      (((uVar5 & 0xc00) != 0 || ((((byte)(uVar5 >> 8) ^ (byte)(uVar5 >> 7)) & 1) != 0)))))) {
    uVar9 = 0;
    uVar5 = FUN_1800a7224(param_1,param_2,uVar11,uVar8,bVar7 & 1);
  }
  else {
    uVar9 = 0;
    uVar5 = FUN_1800a76ac(param_1,param_2,uVar11,uVar8,bVar7 & 1);
  }
  uVar3 = (ulonglong)uVar5;
  if (uVar5 != 0) {
    if ((*param_2 & 0x2000) != 0) {
      uVar9 = (ulonglong)uVar5;
      FUN_1800ebe00(param_2 + 4,param_1,0x38,uVar9);
    }
    puVar1 = param_2 + 4;
    if ((*param_2 & 0x70) != 0 && (*param_2 >> 0xe & 1) != 0) {
      uVar9 = (ulonglong)uVar11;
      FUN_1800ebe00(puVar1,param_1,0x36,uVar9);
    }
    if ((*param_2 & 0x8000) != 0) {
      if (uVar8 != 2) {
        FUN_1800a3500(param_1,(longlong)param_2,uVar5,CONCAT71((int7)(uVar9 >> 8),0xf),uVar5,uVar8,2
                     );
        uVar8 = 2;
      }
      FUN_1800ebe00(puVar1,param_1,1,uVar3);
      uVar9 = uVar3;
    }
    if ((*param_2 & 0x70) == 0 && (uVar5 & 0x3f00) == 0) {
      if ((*param_2 & 0x200) == 0) {
        *(byte *)(lVar6 + (longlong)param_2) = *(byte *)(lVar6 + (longlong)param_2) | *local_res18;
        uVar11 = (uint)*local_res20 << 0x14 | (uint)*local_68 | 0x10200;
      }
      else {
        uVar11 = 0;
      }
      uVar9 = (ulonglong)uVar8;
      uVar3 = FUN_1800a3f3c(param_1,(longlong)param_2,uVar5,uVar9,uVar11);
      uVar8 = (uint)uVar3;
    }
    if (uVar11 == 0) {
      if (uVar8 == local_res10) {
        *(byte *)(lVar6 + (longlong)param_2) = *(byte *)(lVar6 + (longlong)param_2) | *local_res18;
        FUN_1800ebe00(puVar1,param_1,0x36,
                      (ulonglong)((uint)*local_res20 << 0x14 | (uint)*local_68 | 0x10200));
        if ((*param_2 & 0x200) == 0) goto LAB_1800a7fb2;
        *(byte *)(local_58 + (longlong)param_2) =
             *(byte *)(local_58 + (longlong)param_2) | *local_60;
        uVar8 = (uint)*local_50 << 0x14 | (uint)*pbVar2;
      }
      else {
        uVar10 = CONCAT71((int7)(uVar9 >> 8),0xf);
        if ((*param_2 & 0x200) == 0) {
          *(byte *)(lVar6 + (longlong)param_2) = *(byte *)(lVar6 + (longlong)param_2) | *local_res18
          ;
          FUN_1800a3500(param_1,(longlong)param_2,
                        (uint)*local_res20 << 0x14 | (uint)*local_68 | 0x10200,uVar10,uVar5,uVar8,
                        local_res10);
          goto LAB_1800a7fb2;
        }
        FUN_1800a3500(param_1,(longlong)param_2,uVar5,uVar10,uVar5,uVar8,local_res10);
        *(byte *)(lVar6 + (longlong)param_2) = *(byte *)(lVar6 + (longlong)param_2) | *local_res18;
        FUN_1800ebe00(puVar1,param_1,0x36,
                      (ulonglong)((uint)*local_res20 << 0x14 | (uint)*local_68 | 0x10200));
        *(byte *)(local_58 + (longlong)param_2) =
             *(byte *)(local_58 + (longlong)param_2) | *local_60;
        uVar8 = (uint)*local_50 << 0x14 | (uint)*pbVar2;
      }
      FUN_1800ebe00(puVar1,param_1,0x36,(ulonglong)(uVar8 | 0x10200));
    }
  }
LAB_1800a7fb2:
  if (uVar5 != uVar11) {
    FUN_1800eab60((longlong)(param_2 + 4),uVar5);
  }
  return;
}

