/*
 * FUN_1800306a0 at 1800306a0
 * undefined __fastcall FUN_1800306a0(longlong param_1, int * param_2, longlong * param_3, ushort param_4)
 * Address ranges: 1800306a0-18003096f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800306a0(longlong param_1,int *param_2,longlong *param_3,ushort param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar7 = (uint)(*(int *)(param_1 + 0x74) != 0) * 4;
  if (((*(int *)(&DAT_18006bd90 + (ulonglong)uVar7 * 4) != 0xff) ||
      (*(int *)(&DAT_18006bd90 + (ulonglong)(uVar7 + 1) * 4) != 0xff)) ||
     (*(int *)(&DAT_18006bd90 + (ulonglong)(uVar7 + 2) * 4) != 0xff)) {
    uVar5 = FUN_18002c970(param_2,param_4,0,0,0,0,7,param_3);
    bVar6 = 0;
    if (((uVar5 & 0xf0) != 0x80) && ((uVar5 & 0xf0) != 0xf0)) {
      uVar5 = FUN_18002c7ec((longlong)param_2,0,0,0,0,7,'\0');
    }
    FUN_18002e59c(param_2,param_3,param_4,0xa4,uVar5,uVar5,7,0.01,'\x01');
    FUN_18002c15c((longlong)param_2,(uint)uVar5,7);
    bVar4 = FUN_18002c938((longlong)param_2,(uint)uVar5,0xa4);
    FUN_18002c2e4(param_2,0,uVar5,bVar4,0,'\0');
    if (((byte)uVar5 & 0xf0) == 0x80) {
      bVar6 = (byte)((uint)param_2[(ulonglong)(uVar5 & 0xf) + 0x26] >> 0x12) & 3;
    }
    uStack_54 = *(undefined4 *)(&DAT_18006bd90 + (ulonglong)uVar7 * 4);
    uStack_50 = *(undefined4 *)(&DAT_18006bd90 + (ulonglong)(uVar7 + 1) * 4);
    if (bVar6 == 0) {
      uStack_4c = 0;
      local_58 = uStack_54;
      uStack_54 = uStack_50;
      uStack_50 = *(undefined4 *)(&DAT_18006bd90 + (ulonglong)(uVar7 + 2) * 4);
    }
    else {
      local_58 = 0;
      uStack_4c = *(undefined4 *)(&DAT_18006bd90 + (ulonglong)(uVar7 + 2) * 4);
    }
    param_2[0x60] = 0x4e46;
    puVar1 = (uint *)(param_2 + 0x5f);
    *puVar1 = 5;
    puVar2 = (uint *)(param_2 + 0x57);
    *(ulonglong *)(param_2 + 0x61) = CONCAT44(uStack_54,local_58);
    *(ulonglong *)(param_2 + 99) = CONCAT44(uStack_4c,uStack_50);
    puVar3 = (uint *)(param_2 + 0x4f);
    FUN_180056464(param_3,(*puVar1 + *puVar2 + *puVar3) * 0x1000000 + 0x1000000 & 0x7f000000 | 1,
                  puVar3,puVar2,puVar1,(uint *)0x0);
    FUN_180056464(param_3,(*puVar2 + *puVar3) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x56,puVar3,
                  puVar2,(uint *)0x0,(uint *)0x0);
    FUN_18002c15c((longlong)param_2,0x70,7);
    FUN_18002c2e4(param_2,0,uVar5,0xa4,0,'\0');
    param_2[0x61] = 0x3b808081;
    param_2[0x62] = 0x3b808081;
    param_2[99] = 0x3b808081;
    param_2[100] = 0x3b808081;
    *puVar1 = 5;
    param_2[0x60] = 0x4006;
    FUN_180056464(param_3,(*puVar3 + *puVar2) * 0x1000000 + 0x6000000 & 0x7f000000 | 0x2038,puVar3,
                  puVar2,puVar1,(uint *)0x0);
    if (uVar5 != param_4) {
      FUN_18002c8fc((longlong)param_2,uVar5);
    }
  }
  return;
}

