/*
 * FUN_10033484 at 10033484
 * undefined __fastcall FUN_10033484(ushort * param_1, int * param_2, void * param_3, uint param_4, byte param_5, byte param_6)
 * Address ranges: 10033484-100336c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10033484(ushort *param_1,int *param_2,void *param_3,uint param_4,byte param_5,byte param_6)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *extraout_EDX;
  ushort *puVar7;
  byte bVar8;
  ushort local_18;
  
  uVar5 = (ushort)param_4 & 0xf0;
  bVar1 = true;
  if ((uVar5 == 0xf0) && (param_2[0x28] == 0)) {
    uVar4 = FUN_10048476((int)param_2,4,'\x01');
    param_2[0x28] = uVar4;
  }
  if (param_6 == 0) {
    bVar2 = ((param_5 == 0) - 1U & 0xa5) - 1;
    bVar8 = (param_5 ^ 1) + 7;
  }
  else {
    bVar2 = 0xe4;
    bVar8 = 0xf;
  }
  uVar6 = param_1[5];
  _param_6 = param_4 & 0xffff;
  local_18 = uVar6 & 0xf00;
  if (((uVar6 & 0xf00) == 0) || (uVar5 != 0x70)) {
    bVar1 = false;
  }
  cVar3 = FUN_1002e062();
  if (cVar3 == '\0') {
    if ((*extraout_EDX & 0xff0) == 0x100) {
      puVar7 = extraout_EDX;
      if (bVar1) {
        _param_6 = FUN_100307f9((int)param_2,0,0,0,0,bVar8,'\0');
        _param_6 = _param_6 & 0xffff;
        puVar7 = param_1;
      }
      FUN_100316ea(param_2,CONCAT22((short)((uint)puVar7 >> 0x10),puVar7[1]),(uint)puVar7[2],
                   (uint)puVar7[3],_param_6,(byte)puVar7[4],bVar8,bVar2,param_3);
    }
    else {
      puVar7 = extraout_EDX;
      if (bVar1) {
        _param_6 = FUN_100307f9((int)param_2,0,0,0,0,bVar8,'\0');
        _param_6 = _param_6 & 0xffff;
        puVar7 = param_1;
      }
      FUN_10033077(param_2,puVar7,_param_6,bVar8,bVar2,param_3);
    }
    if (bVar1) {
      _param_6 = (uint)(_param_6 | param_1[5] & 0xf00);
    }
  }
  else {
    if (((byte)extraout_EDX[5] & 0xf0) == 0xf0) {
      if (local_18 == 0x100) {
        uVar4 = FUN_100307f9((int)param_2,0,0,0,0,bVar8,'\0');
        _param_6 = uVar4 & 0xffff;
        FUN_10030b5f(param_2,param_1[5],_param_6,(byte)param_1[4],bVar8,param_3,'\0');
        FUN_10030b5f(param_2,(ushort)uVar4 | 0x100,param_4,0,bVar8,param_3,'\0');
        FUN_100308a9((int)param_2,_param_6);
        goto LAB_10033690;
      }
      uVar6 = extraout_EDX[3];
    }
    FUN_10030b5f(param_2,uVar6,param_4,(byte)extraout_EDX[4],bVar8,param_3,'\0');
  }
LAB_10033690:
  if ((uVar5 == 0x70) && ((param_6 & 0xf0) != 0x70)) {
    FUN_10030b5f(param_2,(ushort)_param_6,param_4,0,bVar8,param_3,'\0');
    FUN_100308a9((int)param_2,_param_6);
  }
  return;
}

