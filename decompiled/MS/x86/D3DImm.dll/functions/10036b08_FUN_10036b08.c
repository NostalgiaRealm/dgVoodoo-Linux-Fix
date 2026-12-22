/*
 * FUN_10036b08 at 10036b08
 * uint __stdcall FUN_10036b08(uint * param_1, undefined4 param_2, uint param_3, undefined4 param_4, byte param_5, int * param_6, uint param_7, uint param_8)
 * Address ranges: 10036b08-1003756b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10036b08(uint *param_1,undefined4 param_2,uint param_3,undefined4 param_4,byte param_5,
                 int *param_6,uint param_7,uint param_8)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *local_24;
  uint local_1c;
  uint local_18;
  uint local_8;
  
  piVar2 = param_6;
  if (((param_8 >> 0xe & 1) == 0) && ((param_8 >> 0xd & 1) == 0)) {
    bVar1 = true;
    iVar3 = 1;
  }
  else {
    bVar1 = false;
    iVar3 = 4;
  }
  uVar4 = FUN_100571da((int)param_1,iVar3,'\x01');
  if (!bVar1) {
    FUN_10057f87((int *)param_1,param_6,0x36);
  }
  FUN_10058378(param_5,0);
  FUN_10057f87((int *)param_1,param_6,0x36);
  param_6 = (int *)0x0;
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  uVar7 = param_7 >> 0x1a & 3;
  if (uVar7 == 3) {
    if (param_5 == 0) {
      param_6 = (int *)param_1[0x8e];
    }
    else {
      param_6 = (int *)FUN_100571da((int)param_1,4,'\x01');
    }
    uVar5 = FUN_100571da((int)param_1,4,'\x01');
    FUN_10036579(param_1);
    if (!bVar1) {
      local_8 = FUN_100571da((int)param_1,4,'\x01');
      FUN_10036579(param_1);
      FUN_10057f87((int *)param_1,piVar2,0x36);
      local_1c = FUN_100571da((int)param_1,4,'\x01');
      FUN_10036579(param_1);
      local_18 = param_3;
      FUN_10036579(param_1);
      param_3 = 0;
    }
    FUN_100572ce((int)param_1,uVar5);
  }
  else {
    FUN_10057f87((int *)param_1,piVar2,0x2d);
    if (!bVar1) {
      FUN_10057f87((int *)param_1,piVar2,0x2d);
      FUN_10057f87((int *)param_1,piVar2,0x36);
      FUN_10057f87((int *)param_1,piVar2,0x2d);
      FUN_10057f87((int *)param_1,piVar2,0x2d);
    }
  }
  FUN_100572ce((int)param_1,param_3);
  param_3 = uVar4;
  if (uVar7 != 3) {
    param_3 = FUN_100571da((int)param_1,iVar3,'\x01');
  }
  FUN_10057f87((int *)param_1,piVar2,1);
  uVar7 = param_8 >> 0x10;
  if (((param_8 >> 0x11 & 1) == 0) && ((uVar7 & 1) == 0)) {
    uVar5 = 0x20;
  }
  else {
    uVar5 = 0x27;
  }
  FUN_10057f87((int *)param_1,piVar2,uVar5);
  if (param_1[0x90] != 0) {
    FUN_10057f87((int *)param_1,piVar2,1);
  }
  if ((uVar7 & 1) == 0) {
    if (!bVar1) {
      FUN_100571da((int)param_1,2,'\0');
      FUN_10057f87((int *)param_1,piVar2,0x1d);
      FUN_10057f87((int *)param_1,piVar2,0x3c);
      FUN_10057f87((int *)param_1,piVar2,0x3c);
      FUN_10057f87((int *)param_1,piVar2,1);
      FUN_10057f87((int *)param_1,piVar2,1);
    }
    if ((param_8 >> 0x11 & 1) == 0) {
      uVar5 = 0x4000d;
    }
    else {
      uVar5 = 0xd;
    }
    FUN_10057f87((int *)param_1,piVar2,uVar5);
    if (param_3 != uVar4) {
      FUN_100572ce((int)param_1,param_3);
    }
    param_3 = 0;
  }
  uVar5 = param_7 >> 0x1a & 3;
  if (uVar5 == 0) {
    if (param_5 == 0) {
      param_6 = (int *)param_1[0x8e];
    }
    else {
      param_6 = (int *)FUN_100571da((int)param_1,4,'\x01');
    }
    FUN_1003670f((int *)param_1,param_2,param_6,uVar4,0,0x41071a,param_3,piVar2);
    if (bVar1) goto LAB_1003752b;
    uVar5 = FUN_100571da((int)param_1,4,'\x01');
    FUN_1003670f((int *)param_1,param_2,uVar5,uVar4,1,0x41071a,param_3,piVar2);
    FUN_10035c6f((int *)param_1,piVar2);
    FUN_1003670f((int *)param_1,param_2,uVar5,uVar4,2,0x41071a,param_3,piVar2);
    uVar7 = uVar4;
    if (uVar4 == 0) {
      uVar7 = FUN_100571da((int)param_1,4,'\x01');
    }
    FUN_1003670f((int *)param_1,param_2,uVar7,uVar4,3,0x41071a,param_3,piVar2);
    uVar4 = 0;
    FUN_100572ce((int)param_1,param_3);
    FUN_10035c6f((int *)param_1,piVar2);
    FUN_10035c6f((int *)param_1,piVar2);
    FUN_100572ce((int)param_1,uVar7);
  }
  else {
    if (uVar5 != 1) {
      if (uVar5 == 2) {
        if (param_5 == 0) {
          param_6 = (int *)param_1[0x8e];
        }
        else {
          param_6 = (int *)FUN_100571da((int)param_1,4,'\x01');
        }
        FUN_10036830(param_1,param_2,param_6,uVar4,0,param_3,piVar2,param_7,param_8);
        if (!bVar1) {
          uVar5 = FUN_100571da((int)param_1,4,'\x01');
          FUN_10036830(param_1,param_2,uVar5,uVar4,1,param_3,piVar2,param_7,param_8);
          FUN_10035c6f((int *)param_1,piVar2);
          FUN_10036830(param_1,param_2,uVar5,uVar4,2,param_3,piVar2,param_7,param_8);
          uVar7 = uVar4;
          if (uVar4 == 0) {
            uVar7 = FUN_100571da((int)param_1,4,'\x01');
          }
          FUN_10036830(param_1,param_2,uVar7,uVar4,3,param_3,piVar2,param_7,param_8);
          uVar4 = 0;
          FUN_100572ce((int)param_1,param_3);
          FUN_10035c6f((int *)param_1,piVar2);
          FUN_10035c6f((int *)param_1,piVar2);
          FUN_100572ce((int)param_1,uVar7);
          FUN_100572ce((int)param_1,uVar5);
        }
        if ((param_8 >> 0x10 & 1) != 0) {
          *(undefined1 *)(param_1 + 0x93) = 0xf;
        }
      }
      else if (uVar5 == 3) {
        local_24 = param_1 + 0x93;
        FUN_10036a75((int *)param_1,param_2,param_6,param_3,0,piVar2,param_7,param_8);
        if (!bVar1) {
          FUN_10036a75((int *)param_1,param_2,local_8,param_3,1,piVar2,param_7,param_8);
          FUN_10035c6f((int *)param_1,piVar2);
          FUN_10036a75((int *)param_1,param_2,local_1c,param_3,2,piVar2,param_7,param_8);
          FUN_10036a75((int *)param_1,param_2,local_18,param_3,3,piVar2,param_7,param_8);
          FUN_100572ce((int)param_1,param_3);
          FUN_10035c6f((int *)param_1,piVar2);
          FUN_10035c6f((int *)param_1,piVar2);
          FUN_100572ce((int)param_1,local_18);
          FUN_100572ce((int)param_1,local_1c);
          FUN_100572ce((int)param_1,local_8);
        }
        if ((uVar7 & 1) != 0) {
          *(undefined1 *)local_24 = 0xf;
        }
      }
      goto LAB_1003752b;
    }
    if (param_5 == 0) {
      param_6 = (int *)param_1[0x8e];
    }
    else {
      param_6 = (int *)FUN_100571da((int)param_1,4,'\x01');
    }
    uVar5 = FUN_100571da((int)param_1,4,'\x01');
    FUN_10057f87((int *)param_1,piVar2,0x55);
    FUN_10057f87((int *)param_1,piVar2,1);
    uVar7 = 0;
    if (bVar1) {
      uVar7 = uVar5;
    }
    FUN_1003676a((int *)param_1,param_2,param_6,uVar4,uVar5,0,0x41071a,0x41071b,param_3,uVar7,piVar2
                );
    if (!bVar1) {
      uVar6 = FUN_100571da((int)param_1,4,'\x01');
      FUN_1003676a((int *)param_1,param_2,uVar6,uVar4,uVar5,1,0x41071a,0x41071b,param_3,0,piVar2);
      FUN_10035c6f((int *)param_1,piVar2);
      FUN_1003676a((int *)param_1,param_2,uVar6,uVar4,uVar5,2,0x41071a,0x41071b,param_3,0,piVar2);
      uVar7 = uVar4;
      if (uVar4 == 0) {
        uVar7 = FUN_100571da((int)param_1,4,'\x01');
      }
      FUN_1003676a((int *)param_1,param_2,uVar7,uVar4,uVar5,3,0x41071a,0x41071b,param_3,uVar5,piVar2
                  );
      uVar4 = 0;
      FUN_100572ce((int)param_1,param_3);
      FUN_10035c6f((int *)param_1,piVar2);
      FUN_10035c6f((int *)param_1,piVar2);
      FUN_100572ce((int)param_1,uVar7);
      FUN_100572ce((int)param_1,uVar6);
    }
  }
  FUN_100572ce((int)param_1,uVar5);
LAB_1003752b:
  FUN_100572ce((int)param_1,uVar4);
  FUN_100572ce((int)param_1,param_1[0x91]);
  FUN_100572ce((int)param_1,param_1[0x92]);
  param_1[0x92] = 0;
  param_1[0x91] = 0;
  return (uint)param_6;
}

