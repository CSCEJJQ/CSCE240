// Copyright 2025 JQiu
#include "SongRecording.h"
#include <string>

namespace csce240_programming_assignment_5 {

SongRecording::SongRecording(const std::string& title,
    const std::string& primary_artist,
    int track_length,
    int num_artists) {
        title_str_ = title;
  if (track_length < 0) {
    track_length_ = 0;
  } else {
    track_length_ = track_length;
  }
  if (num_artists < 1) {
    num_artists_ = 1;
  } else {
    num_artists_ = num_artists;
  }
artists_ = new std::string[num_artists_];
  if (primary_artist.length() < 1) {
    artists_[0] = "unknown";
  } else {
    artists_[0] = primary_artist;
  }
  for (int i = 1; i < num_artists_; i++) {
    artists_[i] = "";
  }
}
SongRecording::SongRecording(const SongRecording& other) {
  title_str_ = other.title_str_;
  num_artists_ = other.num_artists_;
  track_length_ = other.track_length_;
  artists_ = new std::string[num_artists_];
  for (int i = 0; i < num_artists_; i++) {
    artists_[i] = other.artists_[i];
  }
}
SongRecording& SongRecording::operator=(const SongRecording& other) {
  if (this == &other) {
    return *this;
  }
  delete[] artists_;
  title_str_ = other.title_str_;
  num_artists_ = other.num_artists_;
  track_length_ = other.track_length_;
  artists_ = new std::string[num_artists_];
  for (int i = 0; i < num_artists_; i++) {
    artists_[i] = other.artists_[i];
  }
  return *this;
}
SongRecording::~SongRecording() {
  delete[] artists_;
}
std::string SongRecording::GetTitle() const {
  return title_str_;
}
void SongRecording::SetTitle(const std::string& title) {
  if (title.length() >= 1) {
    title_str_ = title;
  }
}
int SongRecording::GetNumArtists() const {
  return num_artists_;
}
void SongRecording::SetNumArtists(int num_artists) {
  if (num_artists < 1) {
    return;
  }
  std::string* new_artists = new std::string[num_artists];
  int copy_limit = num_artists;
  if (num_artists_ < copy_limit) {
    copy_limit = num_artists_;
  }
  for (int i = 0; i < copy_limit; i++) {
    new_artists[i] = artists_[i];
  }
  for (int i = copy_limit; i < num_artists; i++) {
    new_artists[i] = "";
  }
  delete[] artists_;
  artists_ = new_artists;
  num_artists_ = num_artists;
}
void SongRecording::SetArtist(const std::string& artist, int index) {
  if (artist.length() < 1) {
    return;
  }
  if (index < 1 || index > num_artists_) {
    return;
  }
  artists_[index - 1] = artist;
}
std::string SongRecording::GetArtist(int index) const {
  if (index < 1 || index > num_artists_) {
    return "out of bounds";
  }
  return artists_[index - 1];
}
int SongRecording::GetTrackLength() const {
  return track_length_;
}
void SongRecording::SetTrackLength(int length) {
  if (length >= 0) {
    track_length_ = length;
  }
}
}  // namespace csce240_programming_assignment_5
