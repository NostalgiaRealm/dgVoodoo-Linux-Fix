/*
 * FUN_180038ec4 at 180038ec4
 * undefined1 __fastcall FUN_180038ec4(int * param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 180038ec4-1800399ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180038ec4(int *param_1,longlong *param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int local_res10;
  int local_res14;
  ulonglong local_res18 [2];
  int local_248;
  int local_244;
  int local_240 [134];
  
  local_res18[0] = param_3 & 0xffffffff00000000;
  uVar3 = 0;
  iVar1 = (**(code **)*param_2)(param_2,0,0,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_2 + 0x18))(param_2);
    local_res14 = 0x287;
    local_res10 = 0x45474544;
    iVar2 = (**(code **)(*param_2 + 8))(param_2,8,&local_res10,local_res18);
    if (iVar2 == 0) {
      if (iVar1 == 0x214) {
        FUN_180003464((undefined8 *)local_240);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x20c,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x287) {
          return 0;
        }
        FUN_180060130((undefined8 *)param_1,(undefined8 *)local_240,0x20c);
      }
      else if (iVar1 == 0x210) {
        FUN_1800399f0(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x208,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x286) {
          return 0;
        }
        FUN_18003b65c(param_1,local_240);
      }
      else if (iVar1 == 0x20f) {
        FUN_180039bb0(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x207,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x285) {
          return 0;
        }
        FUN_18003bacc(param_1,local_240);
      }
      else if (iVar1 == 0x20d) {
        FUN_180039d70(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x205,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x283) {
          return 0;
        }
        FUN_18003bf38(param_1,local_240);
      }
      else if (iVar1 == 0x20c) {
        FUN_180039f3c(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x204,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x282) {
          return 0;
        }
        FUN_18003c3a0(param_1,local_240);
      }
      else if (iVar1 == 0x209) {
        FUN_18003a100(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x201,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x281) {
          return 0;
        }
        FUN_18003c7fc(param_1,local_240);
      }
      else if (iVar1 == 0x200) {
        FUN_18003a2bc(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1f8,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x280) {
          return 0;
        }
        FUN_18003cc54(param_1,local_240);
      }
      else if (iVar1 == 0x1fd) {
        FUN_18003a478(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1f5,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x279) {
          return 0;
        }
        FUN_18003d0a8(param_1,local_240);
      }
      else if (iVar1 == 0x1f6) {
        FUN_180003464((undefined8 *)local_240);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1ee,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 == 0x276) {
          FUN_18003d500(param_1,local_240);
        }
        else {
          if (1 < local_244 - 0x277U) {
            return 0;
          }
          FUN_18003d500(param_1,local_240);
        }
      }
      else if (iVar1 == 0x1f0) {
        FUN_18003a62c(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1e8,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x275) {
          return 0;
        }
        FUN_18003d954(param_1,local_240);
      }
      else if (iVar1 == 0x1ec) {
        FUN_18003a7d8(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1e4,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x274) {
          return 0;
        }
        FUN_18003dd9c(param_1,local_240);
      }
      else if (iVar1 == 0x1e0) {
        FUN_18003a980(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d8,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x273) {
          return 0;
        }
        FUN_18003e1e4(param_1,local_240);
      }
      else if (iVar1 == 0x1dc) {
        if (local_res10 != 0x45474544) {
          return 0;
        }
        if (local_res14 == 0x270) {
          FUN_18003ab20(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d4,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_18003e600(param_1,local_240);
        }
        else {
          if (local_res14 != 0x263) {
            return 0;
          }
          FUN_18003acc0(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d4,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_18003ea14(param_1,local_240);
        }
      }
      else if (iVar1 == 0x1d6) {
        FUN_18003ae5c(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1ce,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x262) {
          return 0;
        }
        FUN_18003ee34(param_1,local_240);
      }
      else if (iVar1 == 0x1c6) {
        if (local_res10 != 0x45474544) {
          return 0;
        }
        if (local_res14 == 0x261) {
          FUN_18003aff8(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1be,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_18003f24c(param_1,local_240);
        }
        else {
          if (local_res14 != 0x260) {
            return 0;
          }
          FUN_18003b184(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1bd,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_18003f640(param_1,local_240);
        }
      }
      else if (iVar1 == 0x1b3) {
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1ab,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x255) {
          return 0;
        }
        FUN_18003fa2c(param_1,local_240);
      }
      else if (iVar1 == 0x1af) {
        FUN_18003b300(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1a7,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x255) {
          return 0;
        }
        FUN_18003fde4(param_1,local_240);
      }
      else if (iVar1 == 0x1ac) {
        FUN_18003b458(&local_248);
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1a4,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x255) {
          return 0;
        }
        FUN_18004019c(param_1,local_240);
      }
      else if (iVar1 == 0x141) {
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x139,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x255) {
          return 0;
        }
        FUN_180040558(param_1,local_240);
      }
      else if (iVar1 == 0x8a) {
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x82,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x254) {
          return 0;
        }
        FUN_180040910((undefined8 *)param_1,local_240);
      }
      else if (iVar1 == 0x80) {
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x78,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (local_244 != 0x253) {
          return 0;
        }
        FUN_180040ad8((undefined8 *)param_1,local_240);
      }
      else {
        if (iVar1 != 0x7f) {
          return 0;
        }
        local_248 = local_res10;
        local_244 = local_res14;
        iVar1 = (**(code **)(*param_2 + 8))(param_2,0x77,local_240,local_res18);
        if (iVar1 != 0) {
          return 0;
        }
        if (local_248 != 0x45474544) {
          return 0;
        }
        if (1 < local_244 - 0x251U) {
          return 0;
        }
        FUN_180040cb0((undefined8 *)param_1,local_240);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

