/*
 * FUN_10087162 at 10087162
 * undefined1 __fastcall FUN_10087162(undefined4 param_1, int * param_2)
 * Address ranges: 10087162-10087be4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10087211) */
/* WARNING: Removing unreachable block (ram,0x1008721f) */
/* WARNING: Removing unreachable block (ram,0x1008722c) */
/* WARNING: Removing unreachable block (ram,0x1008722e) */
/* WARNING: Removing unreachable block (ram,0x100872ed) */
/* WARNING: Removing unreachable block (ram,0x100872fb) */
/* WARNING: Removing unreachable block (ram,0x100873c7) */
/* WARNING: Removing unreachable block (ram,0x100873d5) */
/* WARNING: Removing unreachable block (ram,0x100874a1) */
/* WARNING: Removing unreachable block (ram,0x100874af) */
/* WARNING: Removing unreachable block (ram,0x1008757f) */
/* WARNING: Removing unreachable block (ram,0x1008759b) */
/* WARNING: Removing unreachable block (ram,0x100875a9) */
/* WARNING: Removing unreachable block (ram,0x100875b3) */
/* WARNING: Removing unreachable block (ram,0x100875c1) */
/* WARNING: Removing unreachable block (ram,0x10087589) */
/* WARNING: Removing unreachable block (ram,0x1008768d) */
/* WARNING: Removing unreachable block (ram,0x1008769b) */
/* WARNING: Removing unreachable block (ram,0x1008773e) */
/* WARNING: Removing unreachable block (ram,0x10087775) */
/* WARNING: Removing unreachable block (ram,0x10087734) */
/* WARNING: Removing unreachable block (ram,0x10087787) */
/* WARNING: Removing unreachable block (ram,0x10087795) */
/* WARNING: Removing unreachable block (ram,0x100877a3) */
/* WARNING: Removing unreachable block (ram,0x100877da) */
/* WARNING: Removing unreachable block (ram,0x1008787d) */
/* WARNING: Removing unreachable block (ram,0x100878b4) */
/* WARNING: Removing unreachable block (ram,0x10087873) */
/* WARNING: Removing unreachable block (ram,0x100878c6) */
/* WARNING: Removing unreachable block (ram,0x100878d4) */
/* WARNING: Removing unreachable block (ram,0x100878e2) */
/* WARNING: Removing unreachable block (ram,0x10087919) */
/* WARNING: Removing unreachable block (ram,0x100879dc) */
/* WARNING: Removing unreachable block (ram,0x100879ea) */
/* WARNING: Removing unreachable block (ram,0x10087aad) */
/* WARNING: Removing unreachable block (ram,0x10087abb) */
/* WARNING: Removing unreachable block (ram,0x10087b6a) */
/* WARNING: Removing unreachable block (ram,0x10087b74) */
/* WARNING: Removing unreachable block (ram,0x10087b11) */
/* WARNING: Removing unreachable block (ram,0x10087b1f) */
/* WARNING: Removing unreachable block (ram,0x10087a49) */
/* WARNING: Removing unreachable block (ram,0x10087a57) */
/* WARNING: Removing unreachable block (ram,0x1008796f) */
/* WARNING: Removing unreachable block (ram,0x1008797d) */
/* WARNING: Removing unreachable block (ram,0x10087839) */
/* WARNING: Removing unreachable block (ram,0x10087847) */
/* WARNING: Removing unreachable block (ram,0x100876fa) */
/* WARNING: Removing unreachable block (ram,0x10087708) */
/* WARNING: Removing unreachable block (ram,0x10087620) */
/* WARNING: Removing unreachable block (ram,0x1008762e) */
/* WARNING: Removing unreachable block (ram,0x1008750e) */
/* WARNING: Removing unreachable block (ram,0x1008751c) */
/* WARNING: Removing unreachable block (ram,0x10087434) */
/* WARNING: Removing unreachable block (ram,0x10087442) */
/* WARNING: Removing unreachable block (ram,0x1008735a) */
/* WARNING: Removing unreachable block (ram,0x10087368) */
/* WARNING: Removing unreachable block (ram,0x10087280) */
/* WARNING: Removing unreachable block (ram,0x1008728e) */
/* WARNING: Removing unreachable block (ram,0x10087bb9) */
/* WARNING: Removing unreachable block (ram,0x10087bc3) */
/* WARNING: Removing unreachable block (ram,0x10087bcd) */
/* WARNING: Removing unreachable block (ram,0x10087bda) */

undefined1 __fastcall FUN_10087162(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_234;
  undefined4 auStack_230 [2];
  undefined4 local_228;
  undefined4 local_224;
  
  local_228 = 0;
  local_224 = param_1;
  iVar1 = (**(code **)*param_2)(0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    iVar2 = (**(code **)(*param_2 + 4))(8,&stack0xfffffdc4,&uStack_234);
    if (iVar2 == 0) {
      if (iVar1 == 0x214) {
        FUN_10082e81(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x20c,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x210) {
        FUN_10087be5(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x208,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20f) {
        FUN_10087d77(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x207,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20d) {
        FUN_10087f08(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x205,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20c) {
        FUN_10088095(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x204,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x209) {
        FUN_10088222(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x201,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x200) {
        FUN_100883a1(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1fd) {
        FUN_10088514(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f5,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f6) {
        FUN_10082e81(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1ee,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f0) {
        FUN_10088682(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1ec) {
        FUN_100887e9(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e4,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1e0) {
        FUN_1008894a(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1d8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 != 0x1dc) {
        if (iVar1 == 0x1d6) {
          FUN_10088ea9(auStack_230);
          uStack_234 = 0;
          (**(code **)(*param_2 + 4))(0x1ce,auStack_230,&stack0xfffffdc0);
        }
        else if (iVar1 != 0x1c6) {
          if (iVar1 == 0x1b3) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1ab,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1af) {
            FUN_100893cd(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a7,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1ac) {
            FUN_10089545(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a4,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x141) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x139,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x8a) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x82,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x80) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x78,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x7f) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x77,auStack_230,&stack0xfffffdc0);
          }
        }
      }
    }
  }
  return 0;
}

