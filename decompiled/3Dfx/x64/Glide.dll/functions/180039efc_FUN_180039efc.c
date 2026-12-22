/*
 * FUN_180039efc at 180039efc
 * ushort __fastcall FUN_180039efc(int * param_1, ushort param_2, ushort param_3, ushort param_4, ushort param_5, ushort param_6, byte param_7, longlong * param_8)
 * Address ranges: 180039efc-18003a166
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_180039efc(int *param_1,ushort param_2,ushort param_3,ushort param_4,ushort param_5,
                    ushort param_6,byte param_7,longlong *param_8)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if ((param_2 >> 0xe & 1) != 0) {
    uVar6 = param_3 & 0x10ff;
    if ((((param_3 & 0xf0) != 0x80) && ((param_3 & 0xf0) != 0xf0)) ||
       (uVar6 == (param_6 & 0x10ff) || (uVar6 == (param_4 & 0x10ff) || uVar6 == (param_5 & 0x10ff)))
       ) {
      param_3 = FUN_180039d78((longlong)param_1,param_4,param_5,param_6,0,param_7,'\0');
    }
    uVar4 = 0x1d;
    if ((param_2 & 0xf00) == 0x100) {
      uVar4 = 0x31;
    }
    if ((param_2 >> 0xd & 1) == 0) {
      iVar7 = 0x3f008081;
    }
    else {
      iVar7 = 0x43000000;
    }
    iVar8 = iVar7;
    iVar9 = iVar7;
    iVar10 = iVar7;
    FUN_180039750((longlong)param_1,(uint)param_3,1);
    FUN_180039870(param_1,0,param_2,0xff,0,'\0');
    puVar1 = (uint *)(param_1 + 0x5f);
    *puVar1 = 5;
    puVar2 = (uint *)(param_1 + 0x4f);
    param_1[0x60] = 0x4006;
    puVar3 = (uint *)(param_1 + 0x57);
    param_1[0x61] = iVar7;
    param_1[0x62] = iVar8;
    param_1[99] = iVar9;
    param_1[100] = iVar10;
    FUN_180054558(param_8,(*puVar2 + *puVar3) * 0x1000000 + 0x6000000 & 0x7f000000 | uVar4,puVar2,
                  puVar3,puVar1,(uint *)0x0);
    FUN_180039750((longlong)param_1,(uint)param_3,param_7);
    FUN_180039870(param_1,0,param_3,0,0,'\0');
    bVar5 = FUN_180039ec4((longlong)param_1,(uint)param_3,0xa4);
    FUN_180039870(param_1,1,0x50,bVar5,0,'\0');
    bVar5 = FUN_180039ec4((longlong)param_1,(uint)param_3,0xa4);
    FUN_180039870(param_1,2,0x40,bVar5,0,'\0');
    FUN_180054558(param_8,(param_1[0x67] + *puVar1 + *puVar3 + *puVar2) * 0x1000000 + 0x1000000 &
                          0x7f000000 | 0x37,puVar2,puVar3,puVar1,(uint *)(param_1 + 0x67));
    param_2 = param_3 | 0x2000;
  }
  return param_2;
}

