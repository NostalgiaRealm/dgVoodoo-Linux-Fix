/*
 * FUN_10031f5c at 10031f5c
 * undefined1 __fastcall FUN_10031f5c(undefined4 param_1, int * param_2)
 * Address ranges: 10031f5c-100329de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1003200b) */
/* WARNING: Removing unreachable block (ram,0x10032019) */
/* WARNING: Removing unreachable block (ram,0x10032026) */
/* WARNING: Removing unreachable block (ram,0x10032028) */
/* WARNING: Removing unreachable block (ram,0x100320e7) */
/* WARNING: Removing unreachable block (ram,0x100320f5) */
/* WARNING: Removing unreachable block (ram,0x100321c1) */
/* WARNING: Removing unreachable block (ram,0x100321cf) */
/* WARNING: Removing unreachable block (ram,0x1003229b) */
/* WARNING: Removing unreachable block (ram,0x100322a9) */
/* WARNING: Removing unreachable block (ram,0x10032379) */
/* WARNING: Removing unreachable block (ram,0x10032395) */
/* WARNING: Removing unreachable block (ram,0x100323a3) */
/* WARNING: Removing unreachable block (ram,0x100323ad) */
/* WARNING: Removing unreachable block (ram,0x100323bb) */
/* WARNING: Removing unreachable block (ram,0x10032383) */
/* WARNING: Removing unreachable block (ram,0x10032487) */
/* WARNING: Removing unreachable block (ram,0x10032495) */
/* WARNING: Removing unreachable block (ram,0x10032538) */
/* WARNING: Removing unreachable block (ram,0x1003256f) */
/* WARNING: Removing unreachable block (ram,0x1003252e) */
/* WARNING: Removing unreachable block (ram,0x10032581) */
/* WARNING: Removing unreachable block (ram,0x1003258f) */
/* WARNING: Removing unreachable block (ram,0x1003259d) */
/* WARNING: Removing unreachable block (ram,0x100325d4) */
/* WARNING: Removing unreachable block (ram,0x10032677) */
/* WARNING: Removing unreachable block (ram,0x100326ae) */
/* WARNING: Removing unreachable block (ram,0x1003266d) */
/* WARNING: Removing unreachable block (ram,0x100326c0) */
/* WARNING: Removing unreachable block (ram,0x100326ce) */
/* WARNING: Removing unreachable block (ram,0x100326dc) */
/* WARNING: Removing unreachable block (ram,0x10032713) */
/* WARNING: Removing unreachable block (ram,0x100327d6) */
/* WARNING: Removing unreachable block (ram,0x100327e4) */
/* WARNING: Removing unreachable block (ram,0x100328a7) */
/* WARNING: Removing unreachable block (ram,0x100328b5) */
/* WARNING: Removing unreachable block (ram,0x10032964) */
/* WARNING: Removing unreachable block (ram,0x1003296e) */
/* WARNING: Removing unreachable block (ram,0x1003290b) */
/* WARNING: Removing unreachable block (ram,0x10032919) */
/* WARNING: Removing unreachable block (ram,0x10032843) */
/* WARNING: Removing unreachable block (ram,0x10032851) */
/* WARNING: Removing unreachable block (ram,0x10032769) */
/* WARNING: Removing unreachable block (ram,0x10032777) */
/* WARNING: Removing unreachable block (ram,0x10032633) */
/* WARNING: Removing unreachable block (ram,0x10032641) */
/* WARNING: Removing unreachable block (ram,0x100324f4) */
/* WARNING: Removing unreachable block (ram,0x10032502) */
/* WARNING: Removing unreachable block (ram,0x1003241a) */
/* WARNING: Removing unreachable block (ram,0x10032428) */
/* WARNING: Removing unreachable block (ram,0x10032308) */
/* WARNING: Removing unreachable block (ram,0x10032316) */
/* WARNING: Removing unreachable block (ram,0x1003222e) */
/* WARNING: Removing unreachable block (ram,0x1003223c) */
/* WARNING: Removing unreachable block (ram,0x10032154) */
/* WARNING: Removing unreachable block (ram,0x10032162) */
/* WARNING: Removing unreachable block (ram,0x1003207a) */
/* WARNING: Removing unreachable block (ram,0x10032088) */
/* WARNING: Removing unreachable block (ram,0x100329b3) */
/* WARNING: Removing unreachable block (ram,0x100329bd) */
/* WARNING: Removing unreachable block (ram,0x100329c7) */
/* WARNING: Removing unreachable block (ram,0x100329d4) */

undefined1 __fastcall FUN_10031f5c(undefined4 param_1,int *param_2)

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
        FUN_1000243d(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x20c,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x210) {
        FUN_100329df(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x208,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20f) {
        FUN_10032b71(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x207,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20d) {
        FUN_10032d02(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x205,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20c) {
        FUN_10032e8f(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x204,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x209) {
        FUN_1003301c(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x201,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x200) {
        FUN_1003319b(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1fd) {
        FUN_1003330e(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f5,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f6) {
        FUN_1000243d(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1ee,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f0) {
        FUN_1003347c(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1ec) {
        FUN_100335e3(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e4,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1e0) {
        FUN_10033744(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1d8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 != 0x1dc) {
        if (iVar1 == 0x1d6) {
          FUN_10033ca3(auStack_230);
          uStack_234 = 0;
          (**(code **)(*param_2 + 4))(0x1ce,auStack_230,&stack0xfffffdc0);
        }
        else if (iVar1 != 0x1c6) {
          if (iVar1 == 0x1b3) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1ab,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1af) {
            FUN_100341c7(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a7,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1ac) {
            FUN_1003433f(auStack_230);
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

