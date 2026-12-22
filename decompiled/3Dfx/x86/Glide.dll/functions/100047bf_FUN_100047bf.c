/*
 * FUN_100047bf at 100047bf
 * undefined __fastcall FUN_100047bf(uint param_1)
 * Address ranges: 100047bf-1000486c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100047bf(uint param_1)

{
  undefined *this;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  local_8 = param_1 & 0xffffff00;
  uVar5 = local_8;
  local_8._1_3_ = (undefined3)(param_1 >> 8);
  switch(param_1) {
  case 0:
    uVar5 = 0;
    goto LAB_100047da;
  case 1:
    local_8 = 0;
    uVar3 = 1;
    goto LAB_100047f2;
  case 3:
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar5 = local_8;
  case 2:
    local_8 = uVar5;
    uVar3 = 0;
LAB_100047f2:
    uVar5 = 0;
    uVar4 = 2;
    uVar2 = 0;
    uVar1 = 1;
    break;
  case 4:
    local_8 = 0;
    uVar3 = 1;
    uVar2 = 8;
    goto LAB_100047ff;
  case 5:
    local_8 = 0;
    uVar3 = 1;
    goto LAB_10004809;
  case 7:
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar5 = local_8;
  case 6:
    local_8 = uVar5;
    uVar3 = 0;
LAB_10004809:
    uVar2 = 1;
    goto LAB_100047ff;
  case 8:
  case 0xf:
    local_8 = 0;
    uVar5 = 0;
    uVar4 = 1;
    uVar3 = 0;
    uVar2 = 1;
    uVar1 = 5;
    break;
  case 9:
    local_8 = 0;
    uVar3 = 1;
    uVar2 = 3;
LAB_100047ff:
    uVar5 = 0;
    uVar4 = 1;
    uVar1 = 3;
    break;
  case 10:
  case 0xe:
    uVar2 = 3;
    goto LAB_10004836;
  case 0xb:
    uVar2 = 8;
LAB_10004836:
    local_8 = 0;
    uVar5 = 0;
    uVar4 = 1;
    uVar3 = 0;
    uVar1 = 4;
    break;
  case 0xc:
    local_8 = 0;
    uVar5 = 0;
    uVar4 = 1;
    uVar3 = 0;
    uVar2 = 8;
    uVar1 = 6;
    break;
  case 0xd:
    local_8 = 0;
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 1;
    uVar2 = 4;
    uVar1 = 7;
    break;
  case 0x10:
    uVar5 = 1;
LAB_100047da:
    local_8 = 0;
    uVar4 = 2;
    uVar3 = 1;
    uVar2 = 0;
    uVar1 = 0;
    break;
  default:
    goto switchD_100047d1_default;
  }
  this = FUN_10013102();
  FUN_10014597(this,uVar1,uVar2,uVar3,uVar4,uVar5,local_8);
switchD_100047d1_default:
  return;
}

