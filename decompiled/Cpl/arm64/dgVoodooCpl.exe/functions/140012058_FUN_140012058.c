/*
 * FUN_140012058 at 140012058
 * undefined8 * __cdecl FUN_140012058(undefined4 param_1, undefined8 param_2)
 * Address ranges: 140012058-1400123a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140012058(undefined4 param_1,undefined8 param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if ((DAT_14002d3f0 & 1) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 1;
    DAT_14002d388 = FUN_1400135e0(0x100,0);
    DAT_14002d378 = &PTR_FUN_140028b48;
    DAT_14002d390 = "D3D11 FL10.0";
    DAT_14002d398 = 0;
    DAT_14002d380 = 0;
  }
  if ((DAT_14002d3f0 >> 1 & 1) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 2;
    DAT_14002d338 = FUN_1400135e0(0x101,0);
    DAT_14002d328 = &PTR_FUN_140028b48;
    DAT_14002d340 = "D3D11 FL10.1";
    DAT_14002d348 = 0;
    DAT_14002d330 = 0;
  }
  if ((DAT_14002d3f0 >> 2 & 1) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 4;
    DAT_14002d3d8 = FUN_1400135e0(0x110,0);
    DAT_14002d3c8 = &PTR_FUN_140028b48;
    DAT_14002d3e0 = "D3D11 FL11.0";
    DAT_14002d3e8 = 0;
    DAT_14002d3d0 = 0;
  }
  if ((DAT_14002d3f0 >> 3 & 1) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 8;
    DAT_14002d360 = FUN_1400135e0(0x101,1);
    DAT_14002d350 = &PTR_FUN_140028b48;
    DAT_14002d368 = "D3D11 WARP FL10.1";
    DAT_14002d370 = 0;
    DAT_14002d358 = 0;
  }
  if ((DAT_14002d3f0 >> 4 & 1) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 0x10;
    if ((DAT_14002efa0 & 1) == 0) {
      DAT_14002efa0 = DAT_14002efa0 | 1;
      FUN_140013ea0(&DAT_14002eb10);
      DAT_14002eb10 = &PTR_FUN_140028ee0;
      DAT_14002ef90 = 0;
      DAT_14002ef98 = 0xb000;
      DAT_14002ef88 = 0;
      FUN_140025668(FUN_140025818);
    }
    if ((DAT_14002efa0 >> 1 & 1) == 0) {
      DAT_14002efa0 = DAT_14002efa0 | 2;
      FUN_140013ea0(&DAT_14002e680);
      DAT_14002e680 = &PTR_FUN_140028ee0;
      DAT_14002eb00 = 0;
      DAT_14002eb08 = 0xc000;
      DAT_14002eaf8 = 0;
      FUN_140025668(FUN_1400257e0);
    }
    DAT_14002d3a0 = &PTR_FUN_140028b48;
    DAT_14002d3b0 = &DAT_14002eb10;
    DAT_14002d3b8 = "D3D12 FL11.0";
    DAT_14002d3c0 = 0;
    DAT_14002d3a8 = 0;
  }
  if ((DAT_14002d3f0 >> 5 & 1) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 0x20;
    if ((DAT_14002efa0 & 1) == 0) {
      DAT_14002efa0 = DAT_14002efa0 | 1;
      FUN_140013ea0(&DAT_14002eb10);
      DAT_14002eb10 = &PTR_FUN_140028ee0;
      DAT_14002ef90 = 0;
      DAT_14002ef98 = 0xb000;
      DAT_14002ef88 = 0;
      FUN_140025668(FUN_140025818);
    }
    if ((DAT_14002efa0 >> 1 & 1) == 0) {
      DAT_14002efa0 = DAT_14002efa0 | 2;
      FUN_140013ea0(&DAT_14002e680);
      DAT_14002e680 = &PTR_FUN_140028ee0;
      DAT_14002eb00 = 0;
      DAT_14002eb08 = 0xc000;
      DAT_14002eaf8 = 0;
      FUN_140025668(FUN_1400257e0);
    }
    DAT_14002d300 = &PTR_FUN_140028b48;
    DAT_14002d310 = &DAT_14002e680;
    DAT_14002d318 = "D3D12 FL12.0";
    DAT_14002d320 = 0;
    DAT_14002d308 = 0;
  }
  puVar2 = (undefined8 *)0x0;
  puVar3 = &DAT_14002d3c8;
  switch(param_1) {
  case 0:
    bVar1 = FUN_1400123f0(0x14002d3c8);
    puVar3 = &DAT_14002d3c8;
    if ((bVar1 & 1) == 0) {
      bVar1 = FUN_1400123f0(0x14002d328);
      if ((bVar1 & 1) != 0) goto switchD_1400122f0_caseD_2;
      bVar1 = FUN_1400123f0(0x14002d378);
      puVar3 = &DAT_14002d378;
      if ((bVar1 & 1) == 0) {
        bVar1 = FUN_1400123f0(0x14002d350);
        if ((bVar1 & 1) == 0) {
          return (undefined8 *)0x0;
        }
        goto LAB_140012364;
      }
    }
  case 4:
switchD_1400122f0_caseD_4:
    puVar2 = puVar3;
    puVar3 = puVar2 + 1;
    break;
  case 1:
    puVar3 = &DAT_14002d378;
    goto switchD_1400122f0_caseD_4;
  case 2:
switchD_1400122f0_caseD_2:
    puVar2 = &DAT_14002d328;
    puVar3 = &DAT_14002d330;
    break;
  case 3:
LAB_140012364:
    puVar2 = &DAT_14002d350;
    puVar3 = &DAT_14002d358;
    break;
  case 5:
    puVar2 = &DAT_14002d3a0;
    goto LAB_140012384;
  case 6:
    puVar2 = &DAT_14002d300;
LAB_140012384:
    puVar3 = puVar2 + 1;
    break;
  default:
    goto switchD_1400122f0_default;
  }
  *puVar3 = param_2;
switchD_1400122f0_default:
  return puVar2;
}

