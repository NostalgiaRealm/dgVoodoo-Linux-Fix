/*
 * FUN_1800cc7dc at 1800cc7dc
 * undefined1 __fastcall FUN_1800cc7dc(int * param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 1800cc7dc-1800cd305
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800cc7dc(int *param_1,longlong *param_2,ulonglong param_3)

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
        FUN_1800c8898((undefined8 *)local_240);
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
        FUN_1800fa6b0((undefined8 *)param_1,(undefined8 *)local_240,0x20c);
      }
      else if (iVar1 == 0x210) {
        FUN_1800cd308(&local_248);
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
        FUN_1800d0e64(param_1,local_240);
      }
      else if (iVar1 == 0x20f) {
        FUN_1800cd4c8(&local_248);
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
        FUN_1800d12d4(param_1,local_240);
      }
      else if (iVar1 == 0x20d) {
        FUN_1800cd688(&local_248);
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
        FUN_1800d1740(param_1,local_240);
      }
      else if (iVar1 == 0x20c) {
        FUN_1800cd854(&local_248);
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
        FUN_1800d1ba8(param_1,local_240);
      }
      else if (iVar1 == 0x209) {
        FUN_1800cda18(&local_248);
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
        FUN_1800d2004(param_1,local_240);
      }
      else if (iVar1 == 0x200) {
        FUN_1800cdbd4(&local_248);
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
        FUN_1800d245c(param_1,local_240);
      }
      else if (iVar1 == 0x1fd) {
        FUN_1800cdd90(&local_248);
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
        FUN_1800d28b0(param_1,local_240);
      }
      else if (iVar1 == 0x1f6) {
        FUN_1800c8898((undefined8 *)local_240);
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
          FUN_1800d2d08(param_1,local_240);
        }
        else {
          if (1 < local_244 - 0x277U) {
            return 0;
          }
          FUN_1800d2d08(param_1,local_240);
        }
      }
      else if (iVar1 == 0x1f0) {
        FUN_1800cdf44(&local_248);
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
        FUN_1800d315c(param_1,local_240);
      }
      else if (iVar1 == 0x1ec) {
        FUN_1800ce0f0(&local_248);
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
        FUN_1800d35a4(param_1,local_240);
      }
      else if (iVar1 == 0x1e0) {
        FUN_1800ce298(&local_248);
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
        FUN_1800d39ec(param_1,local_240);
      }
      else if (iVar1 == 0x1dc) {
        if (local_res10 != 0x45474544) {
          return 0;
        }
        if (local_res14 == 0x270) {
          FUN_1800ce438(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d4,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_1800d3e08(param_1,local_240);
        }
        else {
          if (local_res14 != 0x263) {
            return 0;
          }
          FUN_1800ce5d8(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d4,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_1800d421c(param_1,local_240);
        }
      }
      else if (iVar1 == 0x1d6) {
        FUN_1800ce774(&local_248);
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
        FUN_1800d463c(param_1,local_240);
      }
      else if (iVar1 == 0x1c6) {
        if (local_res10 != 0x45474544) {
          return 0;
        }
        if (local_res14 == 0x261) {
          FUN_1800ce910(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1be,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_1800d4a54(param_1,local_240);
        }
        else {
          if (local_res14 != 0x260) {
            return 0;
          }
          FUN_1800cea9c(&local_248);
          local_248 = local_res10;
          local_244 = local_res14;
          iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1bd,local_240,local_res18);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_1800d4e48(param_1,local_240);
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
        FUN_1800d5234(param_1,local_240);
      }
      else if (iVar1 == 0x1af) {
        FUN_1800cec18(&local_248);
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
        FUN_1800d55ec(param_1,local_240);
      }
      else if (iVar1 == 0x1ac) {
        FUN_1800ced70(&local_248);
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
        FUN_1800d59a4(param_1,local_240);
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
        FUN_1800d5d60(param_1,local_240);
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
        FUN_1800d6118((undefined8 *)param_1,local_240);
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
        FUN_1800d62e0((undefined8 *)param_1,local_240);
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
        FUN_1800d64b8((undefined8 *)param_1,local_240);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

