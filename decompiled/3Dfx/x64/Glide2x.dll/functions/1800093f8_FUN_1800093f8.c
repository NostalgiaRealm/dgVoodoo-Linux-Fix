/*
 * FUN_1800093f8 at 1800093f8
 * bool __fastcall FUN_1800093f8(undefined8 param_1, undefined8 param_2, longlong * param_3, undefined4 param_4, int * param_5)
 * Address ranges: 1800093f8-1800095c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800093f8(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined4 param_4,
                  int *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  
  bVar1 = false;
  uVar7 = 0;
  bVar8 = true;
  while( true ) {
    uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar2 <= uVar7) {
      if (bVar1 == false) {
        *param_5 = 0x287;
      }
      else if (((((((*param_5 != 0x287) && (*param_5 != 0x286)) && (*param_5 != 0x285)) &&
                 ((*param_5 != 0x283 && (*param_5 != 0x282)))) &&
                (((*param_5 != 0x281 && ((*param_5 != 0x280 && (*param_5 != 0x279)))) &&
                 (*param_5 != 0x278)))) &&
               ((((*param_5 != 0x277 && (*param_5 != 0x276)) && (*param_5 != 0x275)) &&
                (((*param_5 != 0x274 && (*param_5 != 0x273)) &&
                 ((*param_5 != 0x270 && ((*param_5 != 0x263 && (*param_5 != 0x262)))))))))) &&
              ((*param_5 != 0x261 && ((*param_5 != 0x260 && (*param_5 != 0x255)))))) {
        bVar8 = false;
      }
      return bVar8;
    }
    pbVar6 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar7);
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar7);
    iVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar7);
    iVar5 = FUN_18005c3a0(pbVar6,(byte *)"version");
    if (iVar5 != 0) break;
    if ((iVar4 == 0) && (iVar3 != 0)) {
      bVar1 = FUN_180009084(pbVar6,param_3,param_4,uVar7,param_5,iVar3);
      bVar8 = bVar1;
    }
    if (bVar8 == false) {
      return false;
    }
    uVar7 = uVar7 + 1;
  }
  return false;
}

