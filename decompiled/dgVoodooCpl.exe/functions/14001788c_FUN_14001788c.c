/*
 * FUN_14001788c at 14001788c
 * bool __fastcall FUN_14001788c(undefined8 param_1, longlong param_2, longlong * param_3, undefined4 param_4)
 * Address ranges: 14001788c-140017a9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_14001788c(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar6 = 0;
LAB_1400178a8:
  bVar1 = true;
  do {
    uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar2 <= uVar6) {
      return bVar1;
    }
    pbVar5 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar6);
    uVar2 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar6);
    iVar3 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar6);
    iVar4 = FUN_140025688(pbVar5,(byte *)"ditheringeffect");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return false;
      }
      if (uVar2 != 1) {
LAB_140017993:
        bVar1 = true;
        if (1 < uVar2) {
          return false;
        }
        goto LAB_140017a8c;
      }
      pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar6,0);
      iVar3 = FUN_140025688(pbVar5,(byte *)"pure32bit");
      if (iVar3 != 0) break;
      *(undefined4 *)(param_2 + 0xe7) = 0;
      bVar1 = true;
    }
    else {
      iVar4 = FUN_140025688(pbVar5,(byte *)"dithering");
      if (iVar4 == 0) {
        if (iVar3 != 0) {
          return false;
        }
        if (uVar2 != 1) goto LAB_140017993;
        pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar6,0);
        iVar3 = FUN_140025688(pbVar5,(byte *)"disabled");
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0xeb) = 0;
        }
        else {
          iVar3 = FUN_140025688(pbVar5,(byte *)"appdriven");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0xeb) = 1;
          }
          else {
            iVar3 = FUN_140025688(pbVar5,(byte *)"forcealways");
            if (iVar3 != 0) {
              return false;
            }
            *(undefined4 *)(param_2 + 0xeb) = 2;
          }
        }
        goto LAB_14001798c;
      }
      iVar4 = FUN_140025688(pbVar5,(byte *)"ditherorderedmatrixsizescale");
      if (iVar4 == 0) {
        if (iVar3 != 0) {
          return false;
        }
        bVar1 = true;
        if (uVar2 != 0) {
          bVar1 = FUN_140016724(pbVar5,param_3,param_4,uVar6,param_2 + 0xef,uVar2);
        }
      }
LAB_140017a8c:
      if (bVar1 == false) {
        return false;
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
  iVar3 = FUN_140025688(pbVar5,(byte *)"dither2x2");
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 0xe7) = 1;
  }
  else {
    iVar3 = FUN_140025688(pbVar5,(byte *)"dither4x4");
    if (iVar3 != 0) {
      return false;
    }
    *(undefined4 *)(param_2 + 0xe7) = 2;
  }
LAB_14001798c:
  uVar6 = uVar6 + 1;
  goto LAB_1400178a8;
}

