/*
 * FUN_140012358 at 140012358
 * undefined8 * __cdecl FUN_140012358(undefined4 param_1, undefined8 param_2)
 * Address ranges: 140012358-1400126a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140012358(undefined4 param_1,undefined8 param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if ((DAT_14002e3f0 & 1) == 0) {
    DAT_14002e3f0 = DAT_14002e3f0 | 1;
    DAT_14002e388 = FUN_1400138f8(0x100,0);
    DAT_14002e378 = &PTR_FUN_140029b48;
    DAT_14002e390 = "D3D11 FL10.0";
    DAT_14002e398 = 0;
    DAT_14002e380 = 0;
  }
  if ((DAT_14002e3f0 >> 1 & 1) == 0) {
    DAT_14002e3f0 = DAT_14002e3f0 | 2;
    DAT_14002e338 = FUN_1400138f8(0x101,0);
    DAT_14002e328 = &PTR_FUN_140029b48;
    DAT_14002e340 = "D3D11 FL10.1";
    DAT_14002e348 = 0;
    DAT_14002e330 = 0;
  }
  if ((DAT_14002e3f0 >> 2 & 1) == 0) {
    DAT_14002e3f0 = DAT_14002e3f0 | 4;
    DAT_14002e3d8 = FUN_1400138f8(0x110,0);
    DAT_14002e3c8 = &PTR_FUN_140029b48;
    DAT_14002e3e0 = "D3D11 FL11.0";
    DAT_14002e3e8 = 0;
    DAT_14002e3d0 = 0;
  }
  if ((DAT_14002e3f0 >> 3 & 1) == 0) {
    DAT_14002e3f0 = DAT_14002e3f0 | 8;
    DAT_14002e360 = FUN_1400138f8(0x101,1);
    DAT_14002e350 = &PTR_FUN_140029b48;
    DAT_14002e368 = "D3D11 WARP FL10.1";
    DAT_14002e370 = 0;
    DAT_14002e358 = 0;
  }
  if ((DAT_14002e3f0 >> 4 & 1) == 0) {
    DAT_14002e3f0 = DAT_14002e3f0 | 0x10;
    if ((DAT_14002ffa0 & 1) == 0) {
      DAT_14002ffa0 = DAT_14002ffa0 | 1;
      FUN_1400141d0(&DAT_14002fb10);
      DAT_14002fb10 = &PTR_FUN_140029ee0;
      DAT_14002ff90 = 0;
      DAT_14002ff98 = 0xb000;
      DAT_14002ff88 = 0;
      FUN_1400261c0(FUN_140026370);
    }
    if ((DAT_14002ffa0 >> 1 & 1) == 0) {
      DAT_14002ffa0 = DAT_14002ffa0 | 2;
      FUN_1400141d0(&DAT_14002f680);
      DAT_14002f680 = &PTR_FUN_140029ee0;
      DAT_14002fb00 = 0;
      DAT_14002fb08 = 0xc000;
      DAT_14002faf8 = 0;
      FUN_1400261c0(FUN_140026338);
    }
    DAT_14002e3a0 = &PTR_FUN_140029b48;
    DAT_14002e3b0 = &DAT_14002fb10;
    DAT_14002e3b8 = "D3D12 FL11.0";
    DAT_14002e3c0 = 0;
    DAT_14002e3a8 = 0;
  }
  if ((DAT_14002e3f0 >> 5 & 1) == 0) {
    DAT_14002e3f0 = DAT_14002e3f0 | 0x20;
    if ((DAT_14002ffa0 & 1) == 0) {
      DAT_14002ffa0 = DAT_14002ffa0 | 1;
      FUN_1400141d0(&DAT_14002fb10);
      DAT_14002fb10 = &PTR_FUN_140029ee0;
      DAT_14002ff90 = 0;
      DAT_14002ff98 = 0xb000;
      DAT_14002ff88 = 0;
      FUN_1400261c0(FUN_140026370);
    }
    if ((DAT_14002ffa0 >> 1 & 1) == 0) {
      DAT_14002ffa0 = DAT_14002ffa0 | 2;
      FUN_1400141d0(&DAT_14002f680);
      DAT_14002f680 = &PTR_FUN_140029ee0;
      DAT_14002fb00 = 0;
      DAT_14002fb08 = 0xc000;
      DAT_14002faf8 = 0;
      FUN_1400261c0(FUN_140026338);
    }
    DAT_14002e300 = &PTR_FUN_140029b48;
    DAT_14002e310 = &DAT_14002f680;
    DAT_14002e318 = "D3D12 FL12.0";
    DAT_14002e320 = 0;
    DAT_14002e308 = 0;
  }
  puVar2 = (undefined8 *)0x0;
  puVar3 = &DAT_14002e3c8;
  switch(param_1) {
  case 0:
    bVar1 = FUN_1400126f0(0x14002e3c8);
    puVar3 = &DAT_14002e3c8;
    if ((bVar1 & 1) == 0) {
      bVar1 = FUN_1400126f0(0x14002e328);
      if ((bVar1 & 1) != 0) goto switchD_1400125f0_caseD_2;
      bVar1 = FUN_1400126f0(0x14002e378);
      puVar3 = &DAT_14002e378;
      if ((bVar1 & 1) == 0) {
        bVar1 = FUN_1400126f0(0x14002e350);
        if ((bVar1 & 1) == 0) {
          return (undefined8 *)0x0;
        }
        goto LAB_140012664;
      }
    }
  case 4:
switchD_1400125f0_caseD_4:
    puVar2 = puVar3;
    puVar3 = puVar2 + 1;
    break;
  case 1:
    puVar3 = &DAT_14002e378;
    goto switchD_1400125f0_caseD_4;
  case 2:
switchD_1400125f0_caseD_2:
    puVar2 = &DAT_14002e328;
    puVar3 = &DAT_14002e330;
    break;
  case 3:
LAB_140012664:
    puVar2 = &DAT_14002e350;
    puVar3 = &DAT_14002e358;
    break;
  case 5:
    puVar2 = &DAT_14002e3a0;
    goto LAB_140012684;
  case 6:
    puVar2 = &DAT_14002e300;
LAB_140012684:
    puVar3 = puVar2 + 1;
    break;
  default:
    goto switchD_1400125f0_default;
  }
  *puVar3 = param_2;
switchD_1400125f0_default:
  return puVar2;
}

