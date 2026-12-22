/*
 * FUN_18000cda8 at 18000cda8
 * undefined1 __fastcall FUN_18000cda8(int * param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 18000cda8-18000d8d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18000cda8(int *param_1,longlong *param_2,ulonglong param_3)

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
        FUN_180003834((undefined8 *)local_240);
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
        FUN_18005e240((undefined8 *)param_1,(undefined8 *)local_240,0x20c);
      }
      else if (iVar1 == 0x210) {
        FUN_18000d8d4(&local_248);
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
        FUN_18000f540(param_1,local_240);
      }
      else if (iVar1 == 0x20f) {
        FUN_18000da94(&local_248);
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
        FUN_18000f9b0(param_1,local_240);
      }
      else if (iVar1 == 0x20d) {
        FUN_18000dc54(&local_248);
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
        FUN_18000fe1c(param_1,local_240);
      }
      else if (iVar1 == 0x20c) {
        FUN_18000de20(&local_248);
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
        FUN_180010284(param_1,local_240);
      }
      else if (iVar1 == 0x209) {
        FUN_18000dfe4(&local_248);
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
        FUN_1800106e0(param_1,local_240);
      }
      else if (iVar1 == 0x200) {
        FUN_18000e1a0(&local_248);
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
        FUN_180010b38(param_1,local_240);
      }
      else if (iVar1 == 0x1fd) {
        FUN_18000e35c(&local_248);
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
        FUN_180010f8c(param_1,local_240);
      }
      else if (iVar1 == 0x1f6) {
        FUN_180003834((undefined8 *)local_240);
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
          FUN_1800113e4(param_1,local_240);
        }
        else {
          if (1 < local_244 - 0x277U) {
            return 0;
          }
          FUN_1800113e4(param_1,local_240);
        }
      }
      else if (iVar1 == 0x1f0) {
        FUN_18000e510(&local_248);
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
        FUN_180011838(param_1,local_240);
      }
      else if (iVar1 == 0x1ec) {
        FUN_18000e6bc(&local_248);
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
        FUN_180011c80(param_1,local_240);
      }
      else if (iVar1 == 0x1e0) {
        FUN_18000e864(&local_248);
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
        FUN_1800120c8(param_1,local_240);
      }
      else if (iVar1 == 0x1dc) {
        if (local_res10 != 0x45474544) {
          return 0;
        }
        if (local_res14 == 0x270) {
          FUN_18000ea04(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d4,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_1800124e4(param_1,local_240);
        }
        else {
          if (local_res14 != 0x263) {
            return 0;
          }
          FUN_18000eba4(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d4,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_1800128f8(param_1,local_240);
        }
      }
      else if (iVar1 == 0x1d6) {
        FUN_18000ed40(&local_248);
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
        FUN_180012d18(param_1,local_240);
      }
      else if (iVar1 == 0x1c6) {
        if (local_res10 != 0x45474544) {
          return 0;
        }
        if (local_res14 == 0x261) {
          FUN_18000eedc(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1be,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_180013130(param_1,local_240);
        }
        else {
          if (local_res14 != 0x260) {
            return 0;
          }
          FUN_18000f068(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1bd,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_180013524(param_1,local_240);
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
        FUN_180013910(param_1,local_240);
      }
      else if (iVar1 == 0x1af) {
        FUN_18000f1e4(&local_248);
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
        FUN_180013cc8(param_1,local_240);
      }
      else if (iVar1 == 0x1ac) {
        FUN_18000f33c(&local_248);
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
        FUN_180014080(param_1,local_240);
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
        FUN_18001443c(param_1,local_240);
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
        FUN_1800147f4((undefined8 *)param_1,local_240);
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
        FUN_1800149bc((undefined8 *)param_1,local_240);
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
        FUN_180014b94((undefined8 *)param_1,local_240);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

